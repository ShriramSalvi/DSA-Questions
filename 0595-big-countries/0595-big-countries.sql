# Write your MySQL query statement below

select World.name ,World.population,World.area 
from World
where World.area >= 3000000 OR World.population >= 25000000;