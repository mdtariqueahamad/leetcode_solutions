-- Write your MySQL query statement below
SELECT P.product_id,
IFNULL(ROUND(SUM(P.price * S.units) / SUM(s.units), 2), 0.00)
AS average_price
from Prices as p left join
UnitsSold as s
on p.product_id = s.product_id
and p.start_date <= s.purchase_date
and p.end_date >= s.purchase_date
group by p.product_id;
