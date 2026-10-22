select
count(p.product_id) as product_count 
from
product_category p 
join category c
on p.category_id = c.category_id
where 
c.name = 'women'