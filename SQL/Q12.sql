select a.account_type_id,
avg(a.balance) as average
from account a
group by a.account_type_id
having average >= 50000;