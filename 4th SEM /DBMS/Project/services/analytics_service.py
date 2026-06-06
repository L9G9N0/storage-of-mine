from config.database import get_connection
import pandas as pd

def retailer_credit_risk():

    conn = get_connection()

    query = """
    SELECT Retailer_ID, Name, Curr_Debt
    FROM Retailer
    WHERE Curr_Debt >
    (
        SELECT AVG(Curr_Debt)
        FROM Retailer
        WHERE Curr_Debt > 0
    )
    ORDER BY Curr_Debt DESC
    """

    df = pd.read_sql(query, conn)

    return df