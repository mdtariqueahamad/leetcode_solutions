-- Write your MySQL query statement below
select query_name,
round(sum(rating/position) / count(query_name), 2) as quality,
round(100 * SUM(CASE WHEN rating < 3 THEN 1 ELSE 0 END) / COUNT(query_name),
           2) as poor_query_percentage
from Queries
group by query_name;
