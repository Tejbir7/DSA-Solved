select 
e.empid,
e.empname,
s.basic,
emp.netpay
from 
employee_info e 
join
salary_info s 
on e.employee_category = s.employee_category
join
emp_payroll emp
on
e.empid = emp.empid
where 
s.basic >5000;