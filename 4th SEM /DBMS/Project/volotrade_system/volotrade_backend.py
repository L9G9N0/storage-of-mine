import mysql.connector
from mysql.connector import Error, pooling
import time

class VoloTradeBackend:
    def __init__(self, host, user, password, database):
        try:
            self.pool = mysql.connector.pooling.MySQLConnectionPool(
                pool_name="volo_pool",
                pool_size=10, 
                pool_reset_session=True,
                host=host,
                user=user,
                password=password,
                database=database
            )
        except Error as e:
            print(f"Connection Pool Error: {e}")

    def get_connection(self):
        return self.pool.get_connection()

    def process_payment(self, retailer_id, amount):
        conn = self.get_connection()
        try:
            cursor = conn.cursor()
            # GREATEST prevents debt from going negative
            query = "UPDATE Retailer SET Curr_Debt = GREATEST(0, Curr_Debt - %s) WHERE Retailer_ID = %s"
            cursor.execute(query, (amount, retailer_id))
            conn.commit()
            return True
        except Error as e:
            conn.rollback()
            return False
        finally:
            cursor.close()
            conn.close()

    def execute_fefo_fulfillment(self, product_id, ware_id, required_qty, cursor):
        """Helper that uses the existing transaction cursor"""
        try:
            cursor.callproc('sp_fulfill_fefo', [product_id, ware_id, required_qty])
            return True
        except Error as e:
            return False

    def place_b2b_order(self, cust_id, retailer_id, base_total_amount, cart_items):
        conn = self.get_connection()
        conn.autocommit = False 
        cursor = conn.cursor()
        try:
            total_items = sum(item['qty'] for item in cart_items)
            final_amount = float(base_total_amount) * 0.90 if total_items >= 100 else float(base_total_amount)

            # 1. Trigger 'trg_smart_credit_check' will fire here
            insert_order = "INSERT INTO Orders (Cust_ID, Retailer_ID, Total_Amount, Order_Status) VALUES (%s, %s, %s, 'Pending')"
            cursor.execute(insert_order, (cust_id, retailer_id, final_amount))
            new_order_id = cursor.lastrowid

            for item in cart_items:
                # 2. Call FEFO Procedure
                cursor.callproc('sp_fulfill_fefo', [item['product_id'], item['ware_id'], item['qty']])
                
                # 3. Log Order Item (Assuming Batch 1 for Demo)
                cursor.execute("INSERT INTO Order_Items (Order_ID, Batch_ID, Quantity, Price) VALUES (%s, 1, %s, %s)", 
                               (new_order_id, item['qty'], final_amount/total_items))

                # --- THE FIX IS HERE ---
                # We need 4 arguments for the 4 %s placeholders
                transfer_query = """
                    INSERT INTO Retailer_Inventory (Retailer_ID, Batch_ID, Quantity)
                    VALUES (%s, %s, %s)
                    ON DUPLICATE KEY UPDATE Quantity = Quantity + %s
                """
                cursor.execute(transfer_query, (retailer_id, 1, item['qty'], item['qty']))

            conn.commit()
            return True
        except Error as e:
            conn.rollback()
            raise Exception(e)
        finally:
            cursor.close()
            conn.close()

    def reserve_ghost_stock(self, batch_id, quantity, hold_time=5):
        conn = self.get_connection()
        conn.autocommit = False
        cursor = conn.cursor()
        try:
            # Row-level lock
            cursor.execute("SELECT Quantity FROM Batch WHERE Batch_ID = %s FOR UPDATE", (batch_id,))
            res = cursor.fetchone()
            if res and res[0] >= quantity:
                cursor.execute("UPDATE Batch SET Quantity = Quantity - %s WHERE Batch_ID = %s", (quantity, batch_id))
                time.sleep(hold_time) # Holds lock for the demo
                conn.commit()
                return True
            return False
        except:
            conn.rollback()
            return False
        finally:
            cursor.close()
            conn.close()