select e.empid, 
e.empname, 
d.deptname,
s.basic
from employee_info e 
join 
dept_info d
on 
e.deptid = d.deptid
join 
salary_info s
on e.employee_category =
s.employee_category
where 
d.deptname = 'HR';