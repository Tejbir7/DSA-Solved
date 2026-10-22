select 
t.transaction_id, 
t.amount, 
t.transaction_type 
from transaction t where 
t.transaction_type = "Debit" and t.amount > 10000 and t.amount <50000;