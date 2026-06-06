import mysql.connector
import time
from database import get_connection # Ensure this matches your database.py

def process_batch_purchase(batch_id, qty, sleep_time=10):
    conn = get_connection()
    conn.autocommit = False  
    cursor = conn.cursor(dictionary=True)
    try:
        # Real SQL Locking
        cursor.execute("SELECT * FROM Batch WHERE Batch_ID = %s FOR UPDATE", (batch_id,))
        batch = cursor.fetchone()
        
        time.sleep(sleep_time) # Holds the lock so you can test in another tab
        
        if batch and batch['Quantity'] >= qty:
            cursor.execute("UPDATE Batch SET Quantity = Quantity - %s WHERE Batch_ID = %s", (qty, batch_id))
            conn.commit()
            return f"✅ Success: {qty} units reserved from Batch {batch_id}!"
        else:
            return "❌ Error: Insufficient Stock"
    except Exception as e:
        conn.rollback()
        return f"⚠️ Transaction Failed: {str(e)}"
    finally:
        conn.close()

def force_real_deadlock(user_id):
    conn = get_connection()
    conn.autocommit = False 
    cursor = conn.cursor()
    try:
        if user_id == "A":
            # Step 1: User A locks Batch 1
            cursor.execute("UPDATE Batch SET Quantity = Quantity WHERE Batch_ID = 1")
            time.sleep(5) # Wait for User B to lock Batch 2
            # Step 2: User A tries to lock Batch 2 (Blocked by B)
            cursor.execute("UPDATE Batch SET Quantity = Quantity WHERE Batch_ID = 2")
        else:
            # Step 1: User B locks Batch 2
            cursor.execute("UPDATE Batch SET Quantity = Quantity WHERE Batch_ID = 2")
            time.sleep(5) # Wait for User A to lock Batch 1
            # Step 2: User B tries to lock Batch 1 (Blocked by A)
            cursor.execute("UPDATE Batch SET Quantity = Quantity WHERE Batch_ID = 1")
            
        conn.commit()
        return "✅ Transaction Succeeded"
    except Exception as e:
        conn.rollback()
        return f"🚨 REAL DEADLOCK DETECTED: {str(e)}"
    finally:
        conn.close()