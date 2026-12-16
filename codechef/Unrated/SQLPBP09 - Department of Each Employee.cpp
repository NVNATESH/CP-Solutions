-- your code goes here
select department, count(*) as total_employees from Employees group by department;