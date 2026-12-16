select 
round(100 * avg(case when d2.order_date = d1.customer_pref_delivery_date
then 1 else 0 end), 2) as immediate_percentage
from Delivery as d1
inner join (
    SELECT customer_id, MIN(order_date) AS order_date
    FROM Delivery
    GROUP BY customer_id
) as d2 on
d1.customer_id = d2.customer_id
and d1.order_date = d2.order_date;
