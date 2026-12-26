select 
    "High Salary" AS category,
    COUNT(income) AS accounts_count
FROM Accounts
WHERE income > 50000
UNION
select 
    "Low Salary" AS category,
    COUNT(income) AS accounts_count
FROM Accounts
WHERE income < 20000
UNION
select 
    "Average Salary" AS category,
    COUNT(income) AS accounts_count
FROM Accounts
WHERE income >= 20000 AND income <= 50000
