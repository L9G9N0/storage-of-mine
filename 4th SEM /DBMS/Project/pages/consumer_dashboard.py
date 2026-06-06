import streamlit as st
from services.order_service import place_order

st.title("Consumer Store")

col1, col2 = st.columns(2)

with col1:

    customer_id = st.number_input("Customer ID")

    retailer_id = st.number_input("Retailer ID")

with col2:

    product_id = st.number_input("Product ID")

    quantity = st.number_input("Quantity")

if st.button("Place Order"):

    result = place_order(customer_id, retailer_id, product_id, quantity)

    if result["status"] == "success":

        st.success("Order Successful")

        st.write("Batch Used:", result["batch_used"])
        st.write("Expiry Date:", result["expiry"])

    else:

        st.error(result["message"])