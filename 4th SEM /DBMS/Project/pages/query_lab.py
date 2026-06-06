import streamlit as st
import pandas as pd
from config.database import get_connection

conn = get_connection()

queries = {

"FEFO Batch":

"""
SELECT Batch_ID, Product_ID
FROM Batch
ORDER BY Expiry_Date
LIMIT 1
""",

"Top Retailer Debt":

"""
SELECT Name, Curr_Debt
FROM Retailer
ORDER BY Curr_Debt DESC
LIMIT 5
""",

"Warehouse Utilization":

"""
SELECT Ware_ID, SUM(Quantity)
FROM Batch
GROUP BY Ware_ID
"""

}

query_name = st.selectbox("Select Query", list(queries.keys()))

if st.button("Execute Query"):

    df = pd.read_sql(queries[query_name], conn)

    st.dataframe(df)