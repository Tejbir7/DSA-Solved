select c.cabincrew_id,
c.first_name,
c.last_name,
c.contact_no,
c.flight_id,
from 
cabincrew c
where c.first_name like 'A%' 
and
c.flight_id like '%1';