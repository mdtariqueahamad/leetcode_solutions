# Write your MySQL query statement below
select(select case when num is null then null else num end
as num from mynumbers
group by num having count(num) = 1
order by num desc limit 1) as num
