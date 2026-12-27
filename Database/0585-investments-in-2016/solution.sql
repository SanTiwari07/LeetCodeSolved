SELECT ROUND(SUM(tiv_2016),2) as tiv_2016
from Insurance
WHERE tiv_2015 IN(
    SELECT tiv_2015
    FROM Insurance
    group by tiv_2015
    having count(*) > 1
) AND
WHERE (lat , lon) IN(
    Select lat , lon
    FROM Insurance
    GROUP by lat , lon 
    HAVING COUNT(*) = 1
)
