# Write your MySQL query statement below
select distinct customer_number
from
(select *,
count(*) over(partition by customer_number) as tryx1
from Orders)t
where tryx1=
(select max(tryx)
from
(select *,
count(*) over(partition by customer_number) as tryx
from Orders)t)