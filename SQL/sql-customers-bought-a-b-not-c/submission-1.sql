-- Write your query below
SELECT c.customer_id, c.customer_name FROM customers c
JOIN orders o ON o.customer_id = c.customer_id
WHERE o.product_name = 'A' AND c.customer_id NOT IN (
    SELECT customer_id FROM orders
    WHERE product_name = 'C'
)

INTERSECT

SELECT c3.customer_id, c3.customer_name FROM customers c3
JOIN orders o3 ON o3.customer_id = c3.customer_id
WHERE o3.product_name = 'B' AND c3.customer_id NOT IN (
    SELECT customer_id FROM orders
    WHERE product_name = 'C'
)

ORDER BY customer_name;