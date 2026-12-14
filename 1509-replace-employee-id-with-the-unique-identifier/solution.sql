-- Write your MySQL query statement below
SELECT e.name, u.unique_id FROM EMPLOYEES AS e
LEFT JOIN EMPLOYEEUNI AS u ON e.id = u.id;
