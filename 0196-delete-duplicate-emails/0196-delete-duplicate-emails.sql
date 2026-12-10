  
  delete from Person
  where id not in (

        select s.id from    ( select min(id) as id
            From Person
            group by email)as s
           );