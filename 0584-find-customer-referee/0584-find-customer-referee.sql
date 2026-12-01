# Write your MySQL query statement below

select name from Customer
  where (Customer.referee_id != 2) OR (Customer.referee_id is NULL);