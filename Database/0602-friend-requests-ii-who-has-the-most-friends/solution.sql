# Write your MySQL query statement below
select id , count(*) AS num
FROM(
    select requester_id as id
from RequestAccepted

UNION ALL

select accepter_id
from RequestAccepted 
) As friend_count
group by id
order by num DESC
LIMIT 1
