-- Write your query below
SELECT e1.student_id, e1.exam_id, e1.score FROM exam_results e1
WHERE e1.score >= ALL (
    SELECT e2.score FROM exam_results e2
    WHERE e2.student_id = e1.student_id
)
AND e1.exam_id <= ALL (
    SELECT e3.exam_id
    FROM exam_results e3
    WHERE e3.student_id = e1.student_id
    AND e3.score = e1.score
)
ORDER BY e1.student_id ASC;