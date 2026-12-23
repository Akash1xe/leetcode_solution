-- Last updated: 12/23/2026, 10:58:19 PM
SELECT 
    MAX(salary) AS SecondHighestSalary
FROM Employee
WHERE salary < (
    SELECT MAX(salary)
    FROM Employee
);