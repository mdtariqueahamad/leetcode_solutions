-- Write your MySQL query statement below
WITH x AS (
    SELECT *
    FROM Students AS S
    CROSS JOIN Subjects AS sbj
)
SELECT
    x.student_id,
    x.student_name,
    x.subject_name,
    COUNT(E.subject_name) AS attended_exams
FROM x
LEFT JOIN Examinations AS E
    ON x.student_id = E.student_id
    AND x.subject_name = E.subject_name
GROUP BY
    x.student_id,
    x.student_name,
    x.subject_name
ORDER BY
    x.student_id,
    x.subject_name;
