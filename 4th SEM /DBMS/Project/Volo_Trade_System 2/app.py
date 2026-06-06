import streamlit as st
import volotrade_backend as backend

st.set_page_config(page_title="VoloTrade Concurrency Lab", layout="wide")
st.title("🛡️ VoloTrade Database Transaction Lab")

tabs = st.tabs(["🔒 Ghost Stock Demo", "🔄 Deadlock Simulator"])

with tabs[0]:
    st.subheader("Scenario: Exclusive Row Locking")
    bid = st.number_input("Batch ID", value=1, min_value=1)
    if st.button("Run Purchase (Locks for 10s)", type="primary"):
        with st.status("Processing..."):
            res = backend.process_batch_purchase(bid, 5)
            st.write(res)

with tabs[1]:
    st.subheader("Scenario: Real Deadlock Collision")
    user_type = st.radio("Select Persona", ["User A", "User B"], horizontal=True)
    if st.button("Trigger Deadlock Sequence"):
        with st.spinner(f"Running User {user_type[-1]}..."):
            res = backend.force_real_deadlock(user_type[-1])
            if "DEADLOCK" in res:
                st.error(res)
            else:
                st.success(res)

