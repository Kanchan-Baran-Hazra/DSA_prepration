CREATE FUNCTION getNthHighestSalary(N INT) RETURNS INT
BEGIN
  RETURN (
      # Write your MySQL query statement below.
      select salary
      from
      (select salary,
      dense_rank() over(order by salary desc) as sal_rank
      from Employee)t
      where sal_rank=N
      limit 1
  );
END