# queries/financial_queries.py

HIGH_DEBT_RETAILERS = """
SELECT Retailer_ID, Name, Curr_Debt
FROM Retailer
ORDER BY Curr_Debt DESC
LIMIT 5;
"""


RETAILER_CREDIT_USAGE = """
SELECT Retailer_ID,
       Name,
       Curr_Debt,
       (Curr_Debt / 30000) * 100 AS Credit_Usage_Percentage
FROM Retailer
WHERE Curr_Debt > 0;
"""


AVERAGE_RETAILER_DEBT = """
SELECT AVG(Curr_Debt) AS Average_Debt
FROM Retailer
WHERE Curr_Debt > 0;
"""


RETAILER_RISK_ANALYSIS = """
SELECT Retailer_ID, Name, Curr_Debt
FROM Retailer
WHERE Curr_Debt >
(
    SELECT AVG(Curr_Debt)
    FROM Retailer
    WHERE Curr_Debt > 0
)
ORDER BY Curr_Debt DESC;
"""


UNPAID_TRANSACTIONS = """
SELECT o.Order_ID, o.Retailer_ID, o.Total_Amount
FROM Orders o
LEFT JOIN Payment p ON o.Order_ID = p.Order_ID
WHERE p.Pay_ID IS NULL;
"""