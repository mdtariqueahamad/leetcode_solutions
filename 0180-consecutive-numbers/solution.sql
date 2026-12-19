# Write your MySQL query statement below
select distinct l.num
as ConsecutiveNums
from Logs as l
left join
Logs as m
on l.id + 1 = m.id
left join
Logs as r
on m.id + 1 = r.id
where l.num = m.num
and m.num = r.num;
