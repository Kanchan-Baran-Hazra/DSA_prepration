# Write your MySQL query statement below

select s.user_id,COALESCE(round(t1.con_t/t2.tomo_t,2),0) as confirmation_rate
from Signups s
left join (select s.user_id,count(*) as con_t
from Signups s
left join Confirmations c
on s.user_id=c.user_id
where c.action='confirmed'
group by s.user_id)t1
on s.user_id=t1.user_id
left join (select s.user_id,count(*) as tomo_t
from Signups s
left join Confirmations c
on s.user_id=c.user_id
group by s.user_id)t2
on s.user_id =t2.user_id ;
