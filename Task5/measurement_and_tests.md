# Task 5 – Testing, Measurement and Recommendation

## Aim
To test branch and loop behaviour and record condition evaluations, iterations and validation calls.

## Branch-oriented test matrix
| Test | Input | Branch demonstrated | Expected behaviour |
|---|---|---|---|
| 1 | Record count -1 | Invalid count | Reject |
| 2 | Record count 0 | Loop not entered | Total zero |
| 3 | Distance 5 | Positive validation | Add ₹25 |
| 4 | Distance -2 | Validation false | Invalid record |
| 5 | Distance 0 | Sentinel branch | Break |
| 6 | Non-numeric distance | Input failure | Malformed input message |
| 7 | Several positive distances | Repeated loop | Accumulate fares |

## Instrumentation
`task5.c` counts:
- Loop iterations: each entry into the loop body.
- Condition evaluations: each explicit sentinel comparison reached after successful input.
- Validation calls: each call to `validateDistance`.

## Comparison of control-flow designs
Else-if and nested-if versions can implement the same distance bands. Both are O(n) over n records and use O(1) auxiliary space. The else-if ladder is generally easier to read because the distance ranges are listed in order.

## Measurement table
Run both versions with exactly the same input data and fill in the actual values:
| Design | Input records | Loop iterations | Condition checks | Validation calls | Elapsed time (if measured) |
|---|---:|---:|---:|---:|---:|
| Else-if | [enter] | [enter] | [enter] | [enter] | [enter] |
| Nested-if | [enter] | [enter] | [enter] | [enter] | [enter] |

Do not claim these values are measured until you have run the programs. For a small workload, timing differences may be too small to be meaningful; correctness and clarity should guide the choice.

## Condition ordering
Check inexpensive, safe conditions first when this preserves the intended logic. Avoid relying on side effects in conditions: short-circuiting may skip a function call, so audit logging should be performed explicitly when it must always occur.

## Recommendation
Use an else-if ladder for mutually exclusive distance ranges, validate inputs before calculating, and keep logging separate from decision expressions.

## Result
The instrumented program reports loop iterations, condition evaluations and validation calls. Actual results should be recorded after local execution.
