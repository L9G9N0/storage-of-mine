import streamlit as st
from services.analytics_service import retailer_credit_risk

st.title("Retailer Risk Dashboard")

df = retailer_credit_risk()

st.dataframe(df)