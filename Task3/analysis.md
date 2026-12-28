# Task 3 – Short-Circuit and Bitwise Operations

## Aim
To demonstrate short-circuit evaluation and represent vehicle warnings as bits.

## Short-circuit explanation
For `a && check()`, if `a` is zero, `check()` is not called. For `b || check()`, if `b` is nonzero, `check()` is not called. The program's counter verifies that both calls are skipped in these examples.

`&&` and `||` are logical operators and short-circuit. `&` and `|` are bitwise operators and evaluate both operands. Replacing logical operators with bitwise operators can cause unnecessary function calls and can change the result.

## Warning-bit mapping
| Bit | Warning |
|---:|---|
| 0 | Engine |
| 1 | Battery |
| 2 | Door |
| 3 | Tyre |
| 4 | Fuel |

## Predicted register trace
| Operation | Binary | Decimal |
|---|---|---:|
| Initial | 00000 | 0 |
| Set bit 0 | 00001 | 1 |
| Set bit 2 | 00101 | 5 |
| Set bit 4 | 10101 | 21 |
| Clear bit 2 | 10001 | 17 |
| Toggle bit 1 | 10011 | 19 |

## Precedence and signedness
Use parentheses around shift expressions, for example `flags |= (1u << 2)`. The `u` suffix makes the constant unsigned. Use an unsigned integer for bit flags and avoid shifting by a count equal to or greater than the width of the type.

## Bit flags vs Boolean array
Bit flags store multiple states compactly in one integer and support fast bitwise operations. A Boolean array is often easier for beginners to read and access, but typically uses more storage. Bit flags are compact; arrays can be clearer when each flag needs a descriptive index.

## Result
Short-circuit call counts and bitwise set, clear, toggle and test operations are demonstrated.
