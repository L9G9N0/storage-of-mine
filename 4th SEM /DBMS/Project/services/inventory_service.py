from config.database import get_connection
import pandas as pd

def stale_stock():

    conn = get_connection()

    query = """
    SELECT Batch_ID, Product_ID, Quantity, Expiry_Date
    FROM Batch
    WHERE Expiry_Date <= CURDATE() + INTERVAL 45 DAY
    """

    df = pd.read_sql(query, conn)

    return df