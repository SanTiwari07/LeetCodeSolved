select ROUND(COUNT(DISTINCT player_id) / (select COUNT(distinct player_id) from Activity),2) as fraction
from Activity

where(player_id , DATE_SUB(event_date , INTERVAL 1 DAY)) IN (
    select player_id, MIN(event_date) AS first_login
    from Activity
    GROUP BY player_id
)
