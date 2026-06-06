import streamlit as st
import volotrade_backend as backend

st.set_page_config(page_title="VoloTrade Lab", layout="wide")

# Sidebar for a professional look
with st.sidebar:
    st.title("🛡️ Admin Panel")
    st.info("Task 6: Concurrency Control & ACID Properties")
    st.markdown("---")
    st.write("Use two tabs to test **Isolation** and **Deadlock Detection**.")

st.title("🛡️ VoloTrade Database Transaction Lab")

tabs = st.tabs(["🔒 Ghost Stock", "🔄 Deadlock"])

# --- TAB 1: GHOST STOCK ---
with tabs[0]:
    st.subheader("Scenario: Exclusive Row Locking")
    st.markdown("Testing **Isolation**: One user locks a row, forcing others to wait.")
    
    col1, col2 = st.columns([1, 2])
    with col1:
        bid = st.number_input("Target Batch ID", value=1, min_value=1)
        qty = st.number_input("Purchase Quantity", value=5, min_value=1)
    
    if st.button("Run Purchase (Locks for 10s)", type="primary", use_container_width=True):
        # Using st.status for a better "Processing" look 
        with st.status("Initializing Transaction...", expanded=True) as status:
            status.write("🔑 Acquiring Exclusive Lock (FOR UPDATE)...")
            res = backend.process_batch_purchase(bid, qty) 
            
            if "Success" in res:
                status.update(label="✅ Transaction Confirmed", state="complete")
                st.success(res)
            else:
                status.update(label="❌ Transaction Failed", state="error")
                st.error(res)

# --- TAB 2: DEADLOCK ---
with tabs[1]:
    st.subheader("Scenario: Real Deadlock Collision")
    st.markdown("Testing **Conflict Resolution**: Forcing a circular wait.")
    
    persona = st.radio("Select Persona", ["User A", "User B"], horizontal=True)
    
    if st.button("Trigger Deadlock Sequence", type="primary"):
        with st.spinner(f"User {persona[-1]} executing sequence..."):
            res = backend.force_real_deadlock(persona[-1]) 
            if "DEADLOCK" in res:
                st.error(res)
            else:
                st.success(res)