import random
import datetime

# --- Configuration ---
NUM_RECORDS = 100
FILENAME = "volotrade_data.sql"

def get_date(offset_days=0):
    d = datetime.date.today() + datetime.timedelta(days=offset_days)
    return d.strftime("'%Y-%m-%d'")

def get_datetime(offset_days=0):
    d = datetime.datetime.now() + datetime.timedelta(days=offset_days)
    return d.strftime("'%Y-%m-%d %H:%M:%S'")

print(f"Generating {NUM_RECORDS} records per table into {FILENAME}...")

with open(FILENAME, "w") as f:
    f.write("USE VoloTrade_DB;\n\n")
    f.write("-- 1. DISABLE TRIGGERS/FK CHECKS TO SPEED UP BULK INSERT\n")
    f.write("SET FOREIGN_KEY_CHECKS = 0;\n\n")

    # --- 1. Distributors ---
    f.write("-- 1. Distributors\n")
    f.write("INSERT INTO Distributor (Name, Pincode, Email) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
        values.append(f"('Distributor_{i}', '1100{i%90:02d}', 'dist{i}@volo.com')")
    f.write(",\n".join(values) + ";\n\n")

    # --- 2. Warehouses ---
    f.write("-- 2. Warehouses\n")
    f.write("INSERT INTO Warehouse (Dist_ID, Name, Location, Capacity, Pincode) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
        # Ensure we link to valid Distributor IDs (1 to 100)
        dist_id = random.randint(1, NUM_RECORDS) 
        values.append(f"({dist_id}, 'Warehouse_{i}', 'Location_{i}', 10000.00, '1100{i%90:02d}')")
    f.write(",\n".join(values) + ";\n\n")

    # --- 3. Products ---
    f.write("-- 3. Products\n")
    f.write("INSERT INTO Product (Name, Category, Base_Price) VALUES\n")
    values = []
    cats = ['Dairy', 'Grains', 'Beverages', 'Snacks']
    for i in range(1, NUM_RECORDS + 1):
        values.append(f"('Product_{i}', '{random.choice(cats)}', {random.randint(50, 500)}.00)")
    f.write(",\n".join(values) + ";\n\n")

    # --- 4. Pricing Matrix ---
    f.write("-- 4. Pricing Matrix\n")
    f.write("INSERT INTO Pricing_Matrix (Product_ID, Min_Qty, Max_Qty, Discount_Percent) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
        # Product IDs 1 to 100 exist
        values.append(f"({i}, 1, 50, 0.00)")
        values.append(f"({i}, 51, 100, 5.00)") # Add a second tier for fun
    f.write(",\n".join(values) + ";\n\n")

    # --- 5. Retailers ---
    # Setting HIGH Credit Limit (1,000,000) so your Triggers don't block these inserts
    f.write("-- 5. Retailers\n")
    f.write("INSERT INTO Retailer (Name, Pincode, Credit_Limit, Curr_debt) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
        values.append(f"('Retailer_{i}', '1100{i%90:02d}', 1000000.00, 0.00)")
    f.write(",\n".join(values) + ";\n\n")

    # --- 6. Customers ---
    f.write("-- 6. Customers\n")
    f.write("INSERT INTO Customer (Name, Pincode) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
        values.append(f"('Customer_{i}', '1100{i%90:02d}')")
    f.write(",\n".join(values) + ";\n\n")

    # --- 7. Batches ---
    # Critical: Needs valid Product_ID and Ware_ID
    f.write("-- 7. Batches (FEFO Data)\n")
    f.write("INSERT INTO Batch (Product_ID, Name, Quantity, Expiry_date, Ware_ID) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
        prod_id = random.randint(1, NUM_RECORDS)
        ware_id = random.randint(1, NUM_RECORDS)
        # Random expiry between -30 days (expired) and +365 days
        exp_date = get_date(random.randint(-30, 365))
        values.append(f"({prod_id}, 'Batch_{i}', 500, {exp_date}, {ware_id})")
    f.write(",\n".join(values) + ";\n\n")

    # --- 8. Buying Pools ---
    f.write("-- 8. Buying Pools\n")
    f.write("INSERT INTO Buying_Pool (Retailer_ID, Name, Target_Weight, Deadline, Pincode) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
        ret_id = random.randint(1, NUM_RECORDS)
        deadline = get_datetime(30)
        values.append(f"({ret_id}, 'Pool_{i}', 1000.00, {deadline}, '1100{i%90:02d}')")
    f.write(",\n".join(values) + ";\n\n")

    # --- 9. Orders ---
    # Critical: Must pass Credit Check Trigger. We set amounts low (100-500) and limits high.
    f.write("-- 9. Orders\n")
    f.write("INSERT INTO Orders (Retailer_ID, Amount, Order_Date) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
        ret_id = random.randint(1, NUM_RECORDS)
        values.append(f"({ret_id}, {random.randint(100, 500)}.00, {get_datetime(0)})")
    f.write(",\n".join(values) + ";\n\n")

    # --- 10. Documents ---
    f.write("-- 10. Documents\n")
    f.write("INSERT INTO Document (Retailer_ID, Retailer_Document) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
         # Retailer IDs 1 to 100 exist
        values.append(f"({i}, 'GST_Cert_{i}.pdf')")
    f.write(",\n".join(values) + ";\n\n")

    # --- 11. Procurement Drafts ---
    f.write("-- 11. Procurement Drafts (Demand Aggregation)\n")
    f.write("INSERT INTO Procurement_Draft (Retailer_ID, Product_ID, Total_Quantity, Target_Price) VALUES\n")
    values = []
    for i in range(1, NUM_RECORDS + 1):
        values.append(f"({random.randint(1, NUM_RECORDS)}, {random.randint(1, NUM_RECORDS)}, 50, 45.00)")
    f.write(",\n".join(values) + ";\n\n")
    
    # --- Enable Checks ---
    f.write("SET FOREIGN_KEY_CHECKS = 1;\n")
    
print(f"Success! '{FILENAME}' created with 1100+ insert statements.")