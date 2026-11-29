select person_name
from ( # You could also use With CTE for this table
    select person_name, sum(weight) over(order by turn asc) weighted_turn
    from queue 
) helper
where weighted_turn <= 1000
order by weighted_turn desc
limit 1;