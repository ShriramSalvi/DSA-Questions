# Write your MySQL query statement below

    select s.customer_id from
    (select c.customer_id,count(distinct(product_key)) as  total_buyed_products
     from Customer c
     group by c.customer_id ) as s
     
     where s.total_buyed_products = (select count(*) from Product);