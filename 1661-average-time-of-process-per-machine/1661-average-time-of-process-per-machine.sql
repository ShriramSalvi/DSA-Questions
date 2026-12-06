
  select sub.machine_id, round(avg(total_process_time),3) as processing_time
  from (select a.machine_id, a.process_id , abs(a.timestamp-b.timestamp) as total_process_time
  from Activity a 
  join Activity b 
  on (a.machine_id = b.machine_id AND a.process_id = b.process_id AND a.activity_type != b.activity_type))as sub
  group by  sub.machine_id
  order by sub.machine_id;