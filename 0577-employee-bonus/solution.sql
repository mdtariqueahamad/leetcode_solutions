-- Write your MySQL query statement below
SELECT e.name, b.bonus From
Employee as e left join
Bonus as b on e.empid = b.empid
where b.bonus is null or b.bonus < 1000;
