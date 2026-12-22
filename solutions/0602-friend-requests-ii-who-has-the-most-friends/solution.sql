# Write your MySQL query statement below

WITH cte AS (
    SELECT requester_id AS id FROM RequestAccepted
    UNION ALL
    SELECT accepter_id AS id FROM RequestAccepted
),
temp AS (
    SELECT id, COUNT(*) AS num
    FROM cte
    GROUP BY id
)
SELECT id, num
FROM temp
ORDER BY num DESC
LIMIT 1;

