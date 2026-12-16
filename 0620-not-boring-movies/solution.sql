# Write your MySQL query statement below
SELECT * FROM Cinema WHERE ID % 2 = 1 AND description != "BORING"
order by rating desc;
