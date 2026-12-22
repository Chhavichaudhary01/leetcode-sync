
WITH cte AS (
    SELECT *,
           id - ROW_NUMBER() OVER (ORDER BY id) AS grp
    FROM Stadium
    WHERE people >= 100
),
temp AS (
    SELECT *,
           COUNT(*) OVER (PARTITION BY grp) AS cnt
    FROM cte
)
SELECT id, visit_date, people
FROM temp
WHERE cnt >= 3
ORDER BY visit_date;

