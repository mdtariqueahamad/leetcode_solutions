# Write your MySQL query statement below
select c.contest_id,
round(100 * count(c.user_id) / (select count(*) from Users), 2) as percentage
from Users as u
inner join
Register as c
on c.user_id = u.user_id
group by c.contest_id
order by percentage desc, contest_id;
