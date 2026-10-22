select 
c.first_name,
c.contact,
a.balance
from customer c
join account a
on 
c.customer_id = a.customer_id
join
account_type acc
on
a.account_type_id = acc.account_type_id

where acc.account_type_name like 'Sa%'
order by 
c.first_name asc;