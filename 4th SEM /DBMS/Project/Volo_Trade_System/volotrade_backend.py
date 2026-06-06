import mysql.connector
import time
from database import get_connection #

def process_batch_purchase(batch_id, qty, sleep_time=10):
    conn = get_connection() 
    conn.autocommit = False # 
    cursor = conn.cursor(dictionary=True)
    try:
        # Step 1: Real SQL Locking 
        cursor.execute("SELECT * FROM Batch WHERE Batch_ID = %s FOR UPDATE", (batch_id,))
        batch = cursor.fetchone()
        
        # Step 2: Artificial Delay (Simulates network/user delay) 
        time.sleep(sleep_time) 
        
        if batch and batch['Quantity'] >= qty:
            # Step 3: Update real DB 
            cursor.execute("UPDATE Batch SET Quantity = Quantity - %s WHERE Batch_ID = %s", (qty, batch_id))
            conn.commit() 
            return f"Success: {qty} units deducted from Batch {batch_id}!"
        else:
            return "Error: Insufficient Stock"
    except Exception as e:
        conn.rollback()
        return f"Transaction Failed: {str(e)}"
    finally:
        conn.close() 

def force_real_deadlock(user_id):
    conn = get_connection() 
    conn.autocommit = False 
    cursor = conn.cursor()
    try:
        if user_id == "A":
            cursor.execute("UPDATE Batch SET Quantity = Quantity WHERE Batch_ID = 1")
            time.sleep(5) # Give User B time to lock Batch 2 
            cursor.execute("UPDATE Batch SET Quantity = Quantity WHERE Batch_ID = 2")
        else:
            cursor.execute("UPDATE Batch SET Quantity = Quantity WHERE Batch_ID = 2")
            time.sleep(5) # Give User A time to lock Batch 1 
            cursor.execute("UPDATE Batch SET Quantity = Quantity WHERE Batch_ID = 1")
            
        conn.commit()
        return "✅ Transaction Succeeded"
    except Exception as e:
        conn.rollback() 
        return f"🚨 REAL DEADLOCK DETECTED: {str(e)}"
    finally:
        conn.close()