# Write your MySQL query statement below


select p.product_id,round( 
     case
     when SUM(p.price*u.units)/SUM(u.units) is null then 0
     else SUM(p.price*u.units)/SUM(u.units) 
     end
    ,2) as average_price
from Prices p
left join UnitsSold u
on u.product_id = p.product_id and (u.purchase_date between p.start_date and p.end_date)
group by p.product_id;