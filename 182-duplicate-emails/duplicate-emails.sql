# Write your MySQL query statement below
select email as 'Email'
from
(select count(*) as cn_email,email
from Person
group by email)t
where cn_email>1;