SELECT s.product_id, s.year AS first_year, s.quantity, s.price
FROM Sales s
LEFT JOIN Sales t
ON s.product_id = t.product_id
AND t.year < s.year
WHERE t.year IS NULL;
