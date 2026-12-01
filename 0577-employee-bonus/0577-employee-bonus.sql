# Write your MySQL query statement below

select sub.name , sub.bonus from 
  ( select Employee.name , Bonus.bonus 
    from Employee
    left join Bonus 
    on Employee.empId = Bonus.empId
      
   ) AS sub
 

where sub.bonus<1000 OR sub.bonus is null;