# Write your MySQL query statement below

     select sub.class from
     (select class ,count(student) as total_student
     from Courses
     group by class) as sub 
     where sub.total_student >= 5;