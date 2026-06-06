import streamlit as st
import pandas as pd
import matplotlib.pyplot as plt
import seaborn as sns
from volotrade_backend import VoloTradeBackend
from datetime import datetime
import time

# ==========================================
# 1. PREMIUM UI CONFIGURATION & CSS

# ==========================================
st.set_page_config(
    page_title="VoloTrade Omni-Dash",
    page_icon="🌐",
    layout="wide",
    initial_sidebar_state="expanded"
)

st.markdown("""
    <style>
        #MainMenu {visibility: hidden;}
        footer {visibility: hidden;}
        
        .stApp { background-color: #0b0e14; color: #e0e6ed; }
        
        div[data-testid="metric-container"] {
            background-color: #151a22;
            border: 1px solid #2e3440;
            padding: 20px;
            border-radius: 10px;
            box-shadow: 0 4px 6px rgba(0,0,0,0.3);
            border-left: 4px solid #00f2fe; 
        }
        
        h1, h2, h3 {
            color: #ffffff;
            font-family: 'Helvetica Neue', sans-serif;
            text-shadow: 0px 0px 10px rgba(0, 242, 254, 0.2);
        }
    </style>
""", unsafe_allow_html=True)

plt.style.use('dark_background')
plt.rcParams.update({
    'axes.facecolor': '#0b0e14', 'figure.facecolor': '#0b0e14', 'axes.edgecolor': '#2e3440',
    'axes.labelcolor': '#8892b0', 'text.color': '#e0e6ed', 'xtick.color': '#8892b0',
    'ytick.color': '#8892b0', 'grid.color': '#1f2430', 'grid.alpha': 0.5
})

# ==========================================
# 2. ROBUST DATABASE CONNECTION
# ==========================================
@st.cache_resource
def get_db_backend():
    return VoloTradeBackend(host="localhost", user="root", password="Legend01", database="Volo_db")

volo_db = get_db_backend()

def fetch_data(query, params=None):
    try:
        conn = volo_db.get_connection()
        cursor = conn.cursor(dictionary=True)
        cursor.execute(query, params or ())
        result = cursor.fetchall()
        cursor.close()
        conn.close() 
        return pd.DataFrame(result)
    except Exception as e:
        st.error(f"System Fault: Unable to retrieve data. {e}")
        return pd.DataFrame()

# ==========================================
# 3. SIDEBAR NAVIGATION
# ==========================================
st.sidebar.markdown("## 🌐 VoloTrade Engine")
st.sidebar.markdown("---")
page = st.sidebar.radio("Command Modules", [
    "1. Executive Terminal", 
    "2. FEFO & Logistics Radar", 
    "3. Financial Risk Engine",
    "4. B2B Pool Dynamics",
    "5. Retailer Portal",         
    "6. Consumer Portal",         
    "7. TA Query Lab",
    "8. TA Live Demo Scenarios"   
])
st.sidebar.markdown("---")
st.sidebar.caption(f"System Time: {datetime.now().strftime('%Y-%m-%d %H:%M:%S')}")

# ==========================================
# PAGE 1: EXECUTIVE TERMINAL
# ==========================================
if page == "1. Executive Terminal":
    st.title("Executive Terminal")
    st.markdown("Macro-level view of revenue, operations, and systemic health.")

    col1, col2, col3, col4 = st.columns(4)
    df_rev = fetch_data("SELECT SUM(Total_Amount) as rev, COUNT(Order_ID) as count FROM Orders WHERE Order_Status != 'Cancelled'")
    df_debt = fetch_data("SELECT SUM(Curr_Debt) as total_debt FROM Retailer")
    df_inv = fetch_data("SELECT SUM(Quantity) as total_stock FROM Batch")

    if not df_rev.empty and not df_debt.empty and not df_inv.empty:
        gross_vol = df_rev['rev'].iloc[0] if pd.notnull(df_rev['rev'].iloc[0]) else 0
        total_debt = df_debt['total_debt'].iloc[0] if pd.notnull(df_debt['total_debt'].iloc[0]) else 0
        total_stock = df_inv['total_stock'].iloc[0] if pd.notnull(df_inv['total_stock'].iloc[0]) else 0
        
        col1.metric("Gross Volume (GMV)", f"₹{float(gross_vol):,.2f}")
        col2.metric("Total Active Orders", f"{df_rev['count'].iloc[0]}")
        col3.metric("Outstanding B2B Debt", f"₹{float(total_debt):,.2f}")
        col4.metric("Global Stock Units", f"{total_stock:,}")

    st.markdown("---")
    st.subheader("Gross Revenue Trend (Last 100 Orders)")
    df_trend = fetch_data("SELECT Order_Date, Total_Amount FROM Orders ORDER BY Order_Date ASC LIMIT 100")
    
    if not df_trend.empty:
        fig, ax = plt.subplots(figsize=(12, 4))
        ax.plot(df_trend['Order_Date'], df_trend['Total_Amount'], color='#00f2fe', linewidth=2, marker='o')
        ax.spines['top'].set_visible(False); ax.spines['right'].set_visible(False)
        ax.set_ylabel("Revenue (₹)")
        ax.grid(True, linestyle='--', alpha=0.3)
        st.pyplot(fig)

# ==========================================
# PAGE 2: FEFO & Logistics Radar
# ==========================================
elif page == "2. FEFO & Logistics Radar":
    st.title("FEFO & Logistics Radar")
    col1, col2 = st.columns([2, 1])

    with col1:
        st.subheader("Critical Expiry Watch (Next 45 Days)")
        df_exp = fetch_data("""
            SELECT b.Batch_ID, b.Quantity, b.Expiry_Date, w.Name as Warehouse
            FROM Batch b JOIN Warehouse w ON b.Ware_ID = w.Ware_ID
            WHERE b.Expiry_Date BETWEEN CURDATE() AND DATE_ADD(CURDATE(), INTERVAL 45 DAY)
            ORDER BY b.Expiry_Date ASC
        """)
        if not df_exp.empty:
            st.dataframe(df_exp.style.background_gradient(cmap='OrRd', subset=['Quantity']), use_container_width=True)
        else:
            st.success("Logistics Optimized: No critical batch expirations imminent.")

    with col2:
        st.subheader("Stock by Warehouse")
        df_ware = fetch_data("SELECT w.Name, SUM(b.Quantity) as Total_Stock FROM Batch b JOIN Warehouse w ON b.Ware_ID = w.Ware_ID GROUP BY w.Name ORDER BY Total_Stock DESC LIMIT 5")
        if not df_ware.empty:
            fig, ax = plt.subplots(figsize=(5, 5))
            colors = sns.color_palette("crest", len(df_ware))
            ax.pie(df_ware['Total_Stock'], labels=df_ware['Name'], autopct='%1.1f%%', colors=colors, textprops=dict(color="w"))
            st.pyplot(fig)

# ==========================================
# PAGE 3: FINANCIAL RISK ENGINE
# ==========================================
elif page == "3. Financial Risk Engine":
    st.title("Financial Risk Engine")
    df_risk = fetch_data("SELECT Retailer_ID, Name, Curr_Debt FROM Retailer ORDER BY Curr_Debt DESC LIMIT 15")
    
    if not df_risk.empty:
        st.subheader("Highest Debt Retailers (Credit Risk Watch)")
        fig, ax = plt.subplots(figsize=(10, 5))
        bars = ax.barh(df_risk['Name'], df_risk['Curr_Debt'], color='#ff0844')
        ax.invert_yaxis() 
        ax.spines['top'].set_visible(False); ax.spines['right'].set_visible(False); ax.spines['bottom'].set_visible(False); ax.spines['left'].set_visible(False)
        ax.set_xlabel("Outstanding Debt (₹)")
        for bar in bars:
            ax.text(bar.get_width() + 100, bar.get_y() + bar.get_height()/2, f"₹{bar.get_width():,.0f}", va='center', color='#e0e6ed', fontsize=9)
        st.pyplot(fig)

# ==========================================
# PAGE 4: B2B POOL DYNAMICS
# ==========================================
elif page == "4. B2B Pool Dynamics":
    st.title("B2B Pool Dynamics")
    
    st.markdown("### Community Pool Action Center")
    st.caption("Add a retailer to a pool to trigger the `sp_evaluate_buying_pool` Stored Procedure.")
    
    col_act1, col_act2, col_act3 = st.columns([1, 1, 2])
    p_ret = col_act1.number_input("Retailer ID:", min_value=1, value=1)
    p_pool = col_act2.number_input("Target Pool ID:", min_value=1, value=71)
    
    if col_act3.button("Join Pool & Evaluate Engine"):
        with st.spinner("Processing Stored Procedure..."):
            try:
                volo_db.join_and_evaluate_pool(retailer_id=p_ret, pool_id=p_pool)
                st.success(f"Retailer {p_ret} added to Pool {p_pool}. Database logic evaluated thresholds.")
            except Exception as e:
                st.error(f"Error evaluating pool: {e}")
                
    st.markdown("---")

    df_pools = fetch_data("SELECT Status, COUNT(*) as Count FROM Pool GROUP BY Status")
    col1, col2 = st.columns([1, 2])
    with col1:
        st.subheader("Global Pool State")
        if not df_pools.empty:
            fig, ax = plt.subplots(figsize=(4, 4))
            color_map = {'Full': '#00b09b', 'Pending': '#f83600', 'Active': '#f6d365'}
            colors = [color_map.get(x, '#8892b0') for x in df_pools['Status']]
            ax.bar(df_pools['Status'], df_pools['Count'], color=colors)
            ax.spines['top'].set_visible(False); ax.spines['right'].set_visible(False)
            st.pyplot(fig)

    with col2:
        st.subheader("Active Pools Directory")
        df_active = fetch_data("SELECT Pool_ID, Pincode, Status FROM Pool WHERE Status IN ('Active', 'Pending') ORDER BY Pool_ID ASC")
        if not df_active.empty:
            st.dataframe(df_active, use_container_width=True)
        else:
            st.info("No active or pending pools currently.")

# ==========================================
# PAGE 5: RETAILER PORTAL 
# ==========================================
elif page == "5. Retailer Portal":
    st.title("Retailer Command Center")
    retailer_id = st.number_input("Enter your Retailer ID to login:", min_value=1, value=1)
    
    if st.button("Access Retailer Account"):
        st.session_state['active_retailer'] = retailer_id

    if 'active_retailer' in st.session_state:
        r_id = st.session_state['active_retailer']
        df_retailer = fetch_data("SELECT Name, Curr_Debt FROM Retailer WHERE Retailer_ID = %s", (r_id,))
        
        if not df_retailer.empty:
            current_debt = df_retailer['Curr_Debt'].iloc[0]
            st.subheader(f"Welcome, {df_retailer['Name'].iloc[0]}")
            
            col_m1, col_m2 = st.columns(2)
            col_m1.metric("Your Current Debt", f"₹{current_debt}")
            
            with col_m2:
                pay_amount = st.number_input("Make a Payment (₹):", min_value=100.0, value=float(current_debt) if current_debt > 0 else 1000.0)
                if st.button("Submit Payment"):
                    if volo_db.process_payment(r_id, pay_amount):
                        st.success(f"₹{pay_amount} paid successfully. Credit line restored!")
                        time.sleep(1)
                        st.rerun()
            
            st.markdown("### Your Assigned Inventory Batches")
            df_inv = fetch_data("""
                SELECT b.Batch_ID, p.Name as Product, ri.Quantity
                FROM Retailer_Inventory ri
                JOIN Batch b ON ri.Batch_ID = b.Batch_ID
                JOIN Product p ON b.Product_ID = p.Product_ID
                WHERE ri.Retailer_ID = %s
            """, (r_id,))
            
            if not df_inv.empty:
                fig, ax = plt.subplots(figsize=(8, 4))
                ax.bar(df_inv['Product'], df_inv['Quantity'], color='#00f2fe')
                ax.spines['top'].set_visible(False); ax.spines['right'].set_visible(False)
                ax.set_ylabel("Units in Stock")
                plt.xticks(rotation=45)
                st.pyplot(fig)
            else:
                st.info("No inventory found for this Retailer. (Use Demo 1 to purchase stock).")
        else:
            st.error("Retailer not found in the database.")

# ==========================================
# PAGE 6: CONSUMER PORTAL 
# ==========================================
elif page == "6. Consumer Portal":
    st.title("Consumer Transparency Search")
    product_search = st.text_input("Search Product (e.g., 'Product 97'):")
    
    if product_search:
        query = """
            SELECT p.Name as Product_Name, b.Batch_ID, b.Quantity as Available_Units, b.Expiry_Date
            FROM Product p JOIN Batch b ON p.Product_ID = b.Product_ID
            WHERE p.Name LIKE %s AND b.Quantity > 0
            ORDER BY b.Expiry_Date ASC
        """
        df_search = fetch_data(query, (f"%{product_search}%",))
        if not df_search.empty:
            st.success(f"Found {len(df_search)} active batches for '{product_search}'.")
            st.dataframe(df_search, use_container_width=True)
        else:
            st.warning("No fresh stock available for this product.")

# ==========================================
# PAGE 7: TA QUERY LAB
# ==========================================
elif page == "7. TA Query Lab":
    st.title("TA Evaluation: Query Lab")
    st.caption("Executing all 15 exact queries submitted in the Task 4 Document.")
    
    queries = {
        "Query 1: FEFO Routing Engine": """SELECT b.Batch_ID, b.Product_ID, b.Quantity, b.Expiry_Date, w.Name AS Warehouse_Name FROM batch b JOIN warehouse w ON b.Ware_ID = w.Ware_ID WHERE b.Product_ID = 86 AND b.Quantity > 50 ORDER BY b.Expiry_Date ASC LIMIT 1;""",
        "Query 2: Stale Stock Identification": """SELECT p.Name AS Product_Name, b.Batch_ID, b.Quantity, b.Expiry_Date, w.Name AS Warehouse_Name FROM batch b JOIN product p ON b.Product_ID = p.Product_ID JOIN warehouse w ON b.Ware_ID = w.Ware_ID WHERE b.Expiry_Date BETWEEN CURRENT_DATE AND DATE_ADD(CURRENT_DATE, INTERVAL 30 DAY) AND b.Quantity > 0 ORDER BY b.Expiry_Date ASC;""",
        "Query 3: Shrinkage and Waste Tracking": """SELECT it.Ware_ID, w.Name, it.Batch_ID, SUM(it.Quantity) AS Total_Loss FROM inventory_transaction it JOIN warehouse w ON it.Ware_ID = w.Ware_ID WHERE it.Change_Type = 'ADJUSTMENT' AND it.Trans_Date >= DATE_SUB(CURRENT_DATE, INTERVAL 30 DAY) GROUP BY it.Ware_ID, w.Name, it.Batch_ID HAVING Total_Loss > 10;""",
        "Query 4: Warehouse Capacity Utilisation": """SELECT w.Ware_ID, w.Name, w.Capacity, SUM(b.Quantity) AS Total_Current_Stock, (SUM(b.Quantity) / w.Capacity) * 100 AS Utilization_Percentage FROM warehouse w JOIN batch b ON w.Ware_ID = b.Ware_ID GROUP BY w.Ware_ID, w.Name, w.Capacity HAVING Utilization_Percentage > 85.00 ORDER BY Utilization_Percentage DESC;""",
        "Query 5: Ghost Stock Reservation (Concurrency)": """SELECT Batch_ID, Quantity FROM batch WHERE Batch_ID = 78 FOR UPDATE;""",
        "Query 6: Smart Credit Engine Limit Check": """SELECT r.Retailer_ID, r.Name, r.Curr_Debt, SUM(o.Total_Amount) AS Pending_Order_Total, (r.Curr_Debt + SUM(o.Total_Amount)) AS Projected_Debt FROM retailer r JOIN orders o ON r.Retailer_ID = o.Retailer_ID WHERE o.Order_Status = 'Pending' GROUP BY r.Retailer_ID, r.Name, r.Curr_Debt HAVING Projected_Debt > 10000.00;""",
        "Query 7: High-Risk Retailer Identification": """SELECT DISTINCT r.Retailer_ID, r.Name, r.Curr_Debt FROM retailer r JOIN orders o ON r.Retailer_ID = o.Retailer_ID JOIN order_items oi ON o.Order_ID = oi.Order_ID JOIN batch b ON oi.Batch_ID = b.Batch_ID JOIN product p ON b.Product_ID = p.Product_ID WHERE p.Category = 'Kitchenware' AND o.Order_Date >= DATE_SUB(CURRENT_DATE, INTERVAL 30 DAY) AND r.Curr_Debt > 5000.00;""",
        "Query 8: Macro Risk Assessment": """SELECT Retailer_ID, Name, Curr_Debt FROM retailer WHERE Curr_Debt > (SELECT AVG(Curr_Debt) FROM retailer WHERE Curr_Debt > 0) ORDER BY Curr_Debt DESC;""",
        "Query 9: Real-Time Demand Aggregation": """SELECT p.Product_ID, p.Name AS Product_Name, SUM(oi.Quantity) AS Consumer_Demand, COALESCE(SUM(ri.Quantity), 0) AS Retailer_Stock_On_Hand FROM product p JOIN batch b ON p.Product_ID = b.Product_ID JOIN order_items oi ON b.Batch_ID = oi.Batch_ID JOIN orders o ON oi.Order_ID = o.Order_ID LEFT JOIN retailer_inventory ri ON b.Batch_ID = ri.Batch_ID WHERE o.Order_Date >= DATE_SUB(CURRENT_DATE, INTERVAL 7 DAY) GROUP BY p.Product_ID, p.Name HAVING Consumer_Demand > Retailer_Stock_On_Hand;""",
        "Query 10: Pool Threshold Verification": """SELECT p.Pool_ID, p.Pincode, p.Status, COUNT(rp.Retailer_ID) AS Participating_Retailers FROM pool p JOIN retailer_pool rp ON p.Pool_ID = rp.Pool_ID WHERE p.Status = 'Active' GROUP BY p.Pool_ID, p.Pincode, p.Status HAVING Participating_Retailers >= 5 ORDER BY Participating_Retailers DESC;""",
        "Query 11: Top Buying Pools Analytics": """SELECT p.Pool_ID, p.Pincode, COUNT(rp.Retailer_ID) AS Participation_Count FROM pool p JOIN retailer_pool rp ON p.Pool_ID = rp.Pool_ID GROUP BY p.Pool_ID, p.Pincode ORDER BY Participation_Count DESC LIMIT 3;""",
        "Query 12: Average Sales Velocity": """SELECT c.Pincode, pr.Product_ID, pr.Name AS Product_Name, SUM(oi.Quantity) / 30 AS Avg_Daily_Sales_Velocity FROM orders o JOIN customer c ON o.Cust_ID = c.Cust_ID JOIN order_items oi ON o.Order_ID = oi.Order_ID JOIN batch b ON oi.Batch_ID = b.Batch_ID JOIN product pr ON b.Product_ID = pr.Product_ID WHERE o.Order_Date >= DATE_SUB(CURRENT_DATE, INTERVAL 30 DAY) GROUP BY c.Pincode, pr.Product_ID, pr.Name ORDER BY Avg_Daily_Sales_Velocity DESC;""",
        "Query 13: Order Value Reconciliation": """SELECT o.Order_ID, o.Total_Amount AS Recorded_Total, SUM(oi.Quantity * oi.Price) AS Calculated_Total, (o.Total_Amount - SUM(oi.Quantity * oi.Price)) AS Discrepancy FROM orders o JOIN order_items oi ON o.Order_ID = oi.Order_ID GROUP BY o.Order_ID, o.Total_Amount HAVING Discrepancy != 0.00;""",
        "Query 14: Unpaid Delivered Transactions": """SELECT o.Order_ID, o.Retailer_ID, o.Total_Amount, o.Order_Date FROM orders o LEFT JOIN payment p ON o.Order_ID = p.Order_ID AND p.Payment_Status = 'Completed' WHERE o.Order_Status = 'Confirmed' AND o.Retailer_ID IS NOT NULL AND p.Pay_ID IS NULL;""",
        "Query 15: Distributor Revenue Tracking": """SELECT d.Dist_ID, d.Name AS Distributor_Name, SUM(oi.Quantity * oi.Price) AS Total_Revenue_Generated FROM distributor d JOIN distributor_product dp ON d.Dist_ID = dp.Dist_ID JOIN product p ON dp.Product_ID = p.Product_ID JOIN batch b ON p.Product_ID = b.Product_ID JOIN order_items oi ON b.Batch_ID = oi.Batch_ID JOIN orders o ON oi.Order_ID = o.Order_ID WHERE o.Order_Status = 'Confirmed' GROUP BY d.Dist_ID, d.Name ORDER BY Total_Revenue_Generated DESC LIMIT 5;"""
    }
    
    choice = st.selectbox("Select Official Query to Execute:", list(queries.keys()))
    st.code(queries[choice], language="sql")
    
    if st.button("Run Query Engine"):
        with st.spinner("Executing database transaction..."):
            df_result = fetch_data(queries[choice])
            if not df_result.empty:
                st.dataframe(df_result, use_container_width=True)
                st.success(f"Query executed successfully. Returned {len(df_result)} rows.")
            else:
                st.info("Query executed. 0 rows returned (Logic passed, but no data met conditions).")
    
# ==========================================
# PAGE 8: TA LIVE DEMO SCENARIOS
# ==========================================
elif page == "8. TA Live Demo Scenarios":
    st.title("TA Live Demo Scenarios")

    with st.expander("Demo 1: Credit Engine & Matrix Pricing (Checkout)", expanded=True):
        st.markdown("Tests both the **BEFORE INSERT Credit Trigger** and **Dynamic Bulk Discounting**.")
        col1, col2, col3 = st.columns(3)
        demo1_retailer = col1.number_input("Retailer ID:", min_value=1, value=1, key="d1_ret")
        demo1_qty = col2.number_input("Total Quantity:", min_value=10, value=120, step=10, key="d1_qty")
        demo1_amount = col3.number_input("Base Amount (₹):", min_value=1000, value=60000, step=1000, key="d1_amt")
        
        if st.button("Simulate Smart Checkout", key="btn1"):
            if demo1_qty >= 100:
                st.info(f"📦 Bulk Order Detected ({demo1_qty} units). Applying 10% Matrix Pricing Discount...")
            else:
                st.info(f"Attempting standard order for ₹{demo1_amount}...")
                
            try:
                
                mock_cart = [{'product_id': 9, 'ware_id': 72, 'qty': demo1_qty}]
                volo_db.place_b2b_order(cust_id=1, retailer_id=demo1_retailer, base_total_amount=demo1_amount, cart_items=mock_cart)
                st.success("✅ Transaction Processed. Inventory Transferred to Retailer successfully.")
                if demo1_qty >= 100:
                    st.balloons() 
            except Exception as e:
                st.error(f"❌ ERROR: Order BLOCKED by Database Engine: {e}")
                st.caption("Hint: Go to Page 5 (Retailer Portal) to clear this Retailer's debt if they are blocked.")

    with st.expander("Demo 2: FEFO Proof (Stored Procedure)", expanded=False):
        demo2_product = st.number_input("Product ID:", min_value=1, value=97, key="d2_prod")
        demo2_qty = st.number_input("Quantity Required:", min_value=1, value=50, key="d2_qty")
        
        if st.button("Run FEFO Logistics", key="btn2"):
            st.write("Fetching current batches...")
            df_before = fetch_data("SELECT Batch_ID, Quantity, Expiry_Date FROM Batch WHERE Product_ID = %s ORDER BY Expiry_Date ASC", (demo2_product,))
            st.dataframe(df_before)
            
            success = volo_db.execute_fefo_fulfillment(product_id=demo2_product, ware_id=36, required_qty=demo2_qty)
            if success:
                st.success("✅ FEFO Executed. Oldest stock deducted first.")
                df_after = fetch_data("SELECT Batch_ID, Quantity, Expiry_Date FROM Batch WHERE Product_ID = %s ORDER BY Expiry_Date ASC", (demo2_product,))
                st.dataframe(df_after)

    with st.expander("Demo 3: TRUE Ghost Stock Concurrency (SELECT FOR UPDATE)", expanded=False):
        st.markdown("""
        **How to test this for the TA:**
        1. Open this exact Streamlit app in **two separate browser windows** side-by-side.
        2. Set both tabs to try and reserve the same Batch ID.
        3. Click the button below in Tab 1, and immediately click it in Tab 2.
        4. **Result:** Tab 2 will *hang* at the Database Level because Tab 1 owns the row lock!
        """)
        
        demo3_batch = st.number_input("Target Batch ID:", min_value=1, value=1, key="d3_batch")
        demo3_qty = st.number_input("Quantity to Reserve:", min_value=1, value=10, key="d3_qty")
        
        if st.button("Simulate Checkout & Lock Row", key="btn3"):
            with st.spinner("Locking row inside MySQL (SELECT ... FOR UPDATE)..."):
                # Pass a 5-second hold time to the backend to truly lock the database row
                success = volo_db.reserve_ghost_stock(batch_id=demo3_batch, quantity_to_reserve=demo3_qty, hold_time_seconds=5)
                
                if success:
                    st.success("✅ Lock Acquired & Transaction Committed. Stock Deducted.")
                else:
                    st.error("❌ Lock failed or Insufficient Stock.")