# Write your MySQL query statement below
select distinct project_id,round(average_years,2) as 'average_years'
from
(select p.project_id,
avg(e.experience_years) over(partition by p.project_id) as 'average_years'
from Employee e
left join Project p
on e.employee_id = p.employee_id)t
where project_id is not null;