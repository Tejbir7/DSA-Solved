select 
t.train_id, 
t.train_name 
from train_details_tbl t
where 
t.train_name
like 'M%' and t.train_to = 'PUNE';

