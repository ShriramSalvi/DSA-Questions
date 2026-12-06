# Write your MySQL query statement below

      select sub.customer_id , count(sub.customer_id) as  count_no_trans
      from (select Visits.visit_id , Visits.customer_id , Transactions.transaction_id
       from Visits
       left join Transactions
       on Visits.visit_id = Transactions.visit_id
       )as sub
      where sub.transaction_id is null
      group by sub.customer_id
      order by sub.customer_id asc;