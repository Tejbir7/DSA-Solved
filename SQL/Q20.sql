select 
f.flight_id,
count(b.passenger_id) as total_passengers,
sum(b.baggage) as total_baggage
from
flight f
join 
boardingpass b
on f.flight_id = b.flight_id

where
f.flight_to = 'Paris' and 
f.arrival_date = '2024-02-11'
group by 
f.flight_id;