# Write your MySQL query statement below
select dept_name as 'Department',emp_name as 'Employee',emp_salary as 'Salary'
from
(select d.name as dept_name,e.name as emp_name,e.salary as emp_salary,
dense_rank() over(partition by e.departmentId order by e.salary desc) as r_salary
from Employee as e
join Department as d
on e.departmentId =d.id)t
where r_salary in (1,2,3);