# Write your MySQL query statement below
    select max(s.num) as num
    from (select num, count(num) as total_entries
     from MyNumbers
     group by num) as s
     where s.total_entries = 1;