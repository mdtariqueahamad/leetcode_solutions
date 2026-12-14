# Write your MySQL query statement below
SELECT A1.MACHINE_ID, ROUND(AVG(A2.TIMESTAMP - A1.TIMESTAMP), 3) AS processing_time
FROM ACTIVITY AS A1 INNER JOIN ACTIVITY AS A2 ON
A1.machine_id = A2.machine_id AND
A1.process_id = A2.process_id AND
A1.activity_type = 'start' and
A2.activity_type = 'end'
GROUP BY A1.machine_id;
