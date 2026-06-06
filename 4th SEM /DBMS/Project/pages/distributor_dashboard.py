import streamlit as st
from services.inventory_service import stale_stock

st.title("Distributor Command Center")

df = stale_stock()

st.subheader("Stale Stock Report")

st.dataframe(df)