-- Write your MySQL query statement below
SELECT P.PRODUCT_NAME, S.year, s.price FROM
SALES AS S LEFT JOIN PRODUCT AS P
ON P.PRODUCT_ID = S.PRODUCT_ID;
