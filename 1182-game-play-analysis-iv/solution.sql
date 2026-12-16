-- Write your MySQL query statement below
select round(count(distinct a1.player_id)
/ (select count(distinct player_id) from activity), 2)
as fraction from
Activity as a1
inner join 
Activity as a2 on 
a1.player_id = a2.player_id and
datediff(a1.event_date, a2.event_date) = 1
and a2.event_date = (
    select min(event_date) from Activity
    where player_id = a2.player_id
);
