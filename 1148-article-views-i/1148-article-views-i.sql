# Write your MySQL query statement below

select distinct subquery.viewer_id as id from
(select viewer_id from Views
 where viewer_id = author_id
)as subquery
order by subquery.viewer_id asc;