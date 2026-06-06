from config.database import get_connection

def place_order(customer_id, retailer_id, product_id, quantity):

    conn = get_connection()
    cursor = conn.cursor(dictionary=True)

    try:

        # FEFO selection
        cursor.execute("""
        SELECT Batch_ID, Expiry_Date, Quantity
        FROM Batch
        WHERE Product_ID = %s AND Quantity >= %s
        ORDER BY Expiry_Date ASC
        LIMIT 1
        """,(product_id, quantity))

        batch = cursor.fetchone()

        if not batch:
            return {"status":"error","message":"No batch available"}

        batch_id = batch["Batch_ID"]

        order_value = quantity * 10

        cursor.execute("""
        INSERT INTO Orders(Cust_ID,Retailer_ID,Batch_ID,Total_Amount)
        VALUES(%s,%s,%s,%s)
        """,(customer_id,retailer_id,batch_id,order_value))

        cursor.execute("""
        UPDATE Batch
        SET Quantity = Quantity - %s
        WHERE Batch_ID = %s
        """,(quantity,batch_id))

        conn.commit()

        return {
            "status":"success",
            "batch_used":batch_id,
            "expiry":batch["Expiry_Date"]
        }

    except Exception as e:

        conn.rollback()
        return {"status":"error","message":str(e)}