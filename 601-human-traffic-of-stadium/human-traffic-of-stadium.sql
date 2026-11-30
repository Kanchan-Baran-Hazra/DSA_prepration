# Write your MySQL query statement below
with filtered as(select *,
row_number() over(order by id) as rn,
id-row_number() over(order by id) as diff
from Stadium
where people>=100)
select id,visit_date,people
from filtered
where diff in
(select diff 
from filtered
group by diff
having count(*)>=3);