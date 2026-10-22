select c.first_name,
c.last_name,
 a.account_id
 from 
 account a 
 join 
 customer c
 on a.customer_id = c.customer_id 
 where a.balance >= 50000
 order by c.first_name;