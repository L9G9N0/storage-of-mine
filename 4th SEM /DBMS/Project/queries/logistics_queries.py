# queries/logistics_queries.py

FEFO_BATCH_SELECTION = """
SELECT Batch_ID, Product_ID, Quantity, Expiry_Date
FROM Batch
WHERE Product_ID = %s AND Quantity >= %s
ORDER BY Expiry_Date ASC
LIMIT 1;
"""


STALE_STOCK_REPORT = """
SELECT Batch_ID, Product_ID, Quantity, Expiry_Date
FROM Batch
WHERE Expiry_Date <= CURDATE() + INTERVAL 7 DAY;
"""


WAREHOUSE_UTILIZATION = """
SELECT w.Ware_ID,
       w.Capacity,
       SUM(b.Quantity) AS Current_Stock,
       (SUM(b.Quantity) / w.Capacity) * 100 AS Utilization_Percentage
FROM Warehouse w
JOIN Batch b ON w.Ware_ID = b.Ware_ID
GROUP BY w.Ware_ID, w.Capacity;
"""


INVENTORY_LOSS_REPORT = """
SELECT Batch_ID, SUM(Quantity) AS Lost_Quantity
FROM Inventory_Transaction
WHERE Change_Type = 'ADJUSTMENT'
GROUP BY Batch_ID
HAVING Lost_Quantity > 10;
"""


PRODUCT_EXPIRY_SEARCH = """
SELECT p.Name, b.Batch_ID, b.Expiry_Date
FROM Product p
JOIN Batch b ON p.Product_ID = b.Product_ID
ORDER BY b.Expiry_Date DESC;
"""