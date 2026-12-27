# Write your MySQL query statement below
SELECT m.name
FROM Employee m
JOIN Employee w
    ON m.id = w.managerId
GROUP BY w.managerId
HAVING COUNT(w.managerId) >= 5