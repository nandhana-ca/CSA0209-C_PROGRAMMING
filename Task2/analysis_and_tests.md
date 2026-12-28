# Task 2 – Decision Logic

## Aim
To classify trip distance using an else-if ladder and fixed categories using switch.

## Algorithm
1. Read distance and passenger category.
2. Reject distance less than or equal to zero and category outside 1–2.
3. Select rate: up to 5 km = ₹5/km; above 5 to 15 km = ₹8/km; above 15 km = ₹10/km.
4. Calculate fare.
5. Apply 20% student concession when category is Student.
6. Display fare.

## Boundary test matrix
| Distance | Expected classification |
|---:|---|
| -1 | Invalid |
| 0 | Invalid |
| 4.99 | Short |
| 5.00 | Short |
| 5.01 | Medium |
| 14.99 | Medium |
| 15.00 | Medium |
| 15.01 | Long |
| 20.00 | Long |

Also test category 1 (student), 2 (general), 0 and 3 (invalid).

## Switch and break
A switch is appropriate for discrete values such as category codes 1, 2 and 3. It cannot directly express arbitrary relational ranges such as `distance <= 5`. If `break` is omitted, execution falls through into later cases and may print multiple category messages.

## Design comparison
The else-if ladder is clear for ordered ranges. A switch is clear for fixed category codes. A lookup table can be convenient for many fixed categories; direct indexing can be O(1), while a sequential search is O(n). A table uses extra storage but can simplify tariff updates. Nested if statements can express the same logic but may be harder to read when deeply nested.

## Result
Distance bands are handled by else-if and fixed category values by switch.
