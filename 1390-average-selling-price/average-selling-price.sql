# Write your MySQL query statement below
select p.product_id,COALESCE(round(sum(units*price)/sum(units),2),0) as average_price
from Prices p
left join UnitsSold us
on p.product_id=us.product_id
and p.start_date<=purchase_date
and p.end_date>=purchase_date 
group by p.product_id;