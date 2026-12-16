-- Write your MySQL query statement below
SELECT s.user_id, IFNULL(ROUND(AVG(action = "confirmed"), 2), 0.00) as confirmation_rate
FROM Signups AS S
LEFT JOIN
Confirmations AS C
ON S.user_id = C.user_id
GROUP BY user_id;
