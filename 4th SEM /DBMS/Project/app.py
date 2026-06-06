import streamlit as st

st.set_page_config(
    page_title="VoloTrade DSS",
    layout="wide"
)

st.sidebar.title("VoloTrade Navigation")

page = st.sidebar.radio(
    "Select Module",
    [
        "Distributor Command Center",
        "Retailer Portal",
        "Consumer Store",
        "Query Laboratory"
    ]
)

if page == "Distributor Command Center":
    import pages.distributor_dashboard

if page == "Retailer Portal":
    import pages.retailer_dashboard

if page == "Consumer Store":
    import pages.consumer_dashboard

if page == "Query Laboratory":
    import pages.query_lab