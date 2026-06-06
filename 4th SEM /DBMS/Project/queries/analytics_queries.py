# queries/analytics_queries.py

SALES_VELOCITY = """
SELECT Product_ID,
       SUM(Quantity) / 30 AS Avg_Daily_Sales
FROM Order_Items
GROUP BY Product_ID;
"""


TOP_BUYING_POOLS = """
SELECT Pool_ID,
       COUNT(Retailer_ID) AS Participation
FROM Retailer_Pool
GROUP BY Pool_ID
ORDER BY Participation DESC
LIMIT 3;
"""


POOL_PROGRESS = """
SELECT Pool_ID,
       COUNT(Retailer_ID) AS Current_Members
FROM Retailer_Pool
GROUP BY Pool_ID;
"""


PINCODE_DEMAND_ANALYSIS = """
SELECT c.Pincode,
       SUM(oi.Quantity) AS Total_Sales
FROM Customer c
JOIN Orders o ON c.Cust_ID = o.Cust_ID
JOIN Order_Items oi ON o.Order_ID = oi.Order_ID
GROUP BY c.Pincode;
"""


MOST_ACTIVE_PRODUCTS = """
SELECT Product_ID,
       SUM(Quantity) AS Units_Sold
FROM Order_Items
GROUP BY Product_ID
ORDER BY Units_Sold DESC
LIMIT 5;
"""