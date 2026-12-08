# Write your MySQL query statement below
 
  SELECT
  q.query_name,
  round(avg(q.rating/q.position),2) as quality,
  ifnull(round((sub.less_rating/count(q.query_name))*100,2),0) as poor_query_percentage
  
  from Queries q

 left join  (select query_name,count(query_name) as less_rating
     from Queries
     where rating < 3
     group by query_name
    ) as sub
on sub.query_name = q.query_name
group by q.query_name;
