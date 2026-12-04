
 select Employee.name 
 from Employee
 
 join (select managerId,id, count(id) as totalCount
 from Employee
 where managerId is not null
 group by managerId ) as sub
 
 on sub.totalCount>=5 AND sub.managerID = Employee.id