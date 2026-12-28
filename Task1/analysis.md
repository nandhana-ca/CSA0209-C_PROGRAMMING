# Task 1 – Expression Analysis

## Aim
To examine C operators, precedence, associativity, integer division and type conversion in a transport fare calculation.

## Intended calculation
1. Read distance and rate per kilometre.
2. Calculate `basicFare = distance * rate`.
3. Add a 10% surcharge during peak hours.
4. Deduct a 20% concession for eligible students.
5. Display the final fare.

Formula: `finalFare = basicFare + surcharge - concession`.

## Operator examples and predictions
| Expression | Predicted result | Reason |
|---|---:|---|
| `10 + 5 * 2` | 20 | Multiplication has higher precedence |
| `(10 + 5) * 2` | 30 | Parentheses first |
| `20 / 5 * 2` | 8 | Same precedence; left associative |
| `10 - 4 - 2` | 4 | Same precedence; left associative |
| `5 + 10 / 2` | 10 | Division before addition |

## Integer division
`int a=5, b=2; float x=a/b;` gives `2.00`, because integer division happens first.  
`float y=(float)a/b;` gives `2.50`, because conversion happens before division.

## Undefined behaviour
`int i=5; int result=i++ + ++i;` has undefined behaviour: `i` is modified more than once without sequencing. Rewrite as separate statements, for example `i++; i++; result=i;`.

## Compound expression vs intermediate variables
Both perform the same arithmetic work. A compact expression may use fewer named variables, while intermediate variables make each step easier to inspect, debug and maintain. Both have O(1) time and O(1) extra space for this fixed calculation.

## Result
The fare program uses arithmetic, relational, logical, conditional and assignment operators with input validation.
