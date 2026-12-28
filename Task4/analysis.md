# Task 4 – Loops and Control Flow

## Aim
To process transport records using loops and demonstrate break and continue.

## Pseudocode
1. Read the maximum number of records.
2. Repeat while the number of examined records is below the maximum.
3. Read a distance; stop with an error if input is malformed.
4. Count the examined record.
5. If distance is negative, skip it using continue.
6. If distance is zero, stop using break.
7. Otherwise calculate distance × ₹5 and add it to the total.
8. Display counts and total.

## Loop selection
- `for`: appropriate when the record count is known.
- `while`: appropriate when processing continues while a condition is true.
- `do-while`: appropriate for a menu that must appear at least once.

## Example trace
Input record count = 4; distances = 5, 10, -2, 0.
| Record | Distance | Action | Running total |
|---:|---:|---|---:|
| 1 | 5 | Accept; fare ₹25 | ₹25 |
| 2 | 10 | Accept; fare ₹50 | ₹75 |
| 3 | -2 | Skip using continue | ₹75 |
| 4 | 0 | Stop using break | ₹75 |

Four records are examined, two are valid, and the total is ₹75.

## Sentinel vs known count
A sentinel loop ends when a special value such as zero is entered. A count-controlled loop ends after a specified number of records. A count of zero represents an empty batch. Both designs need input validation for malformed data. The provided program uses a known maximum count and also accepts zero as an early-stop sentinel.

## Loop vs goto
A loop expresses repetition directly and makes entry, condition and update easy to locate. A `goto` version can jump to a label, but can create confusing control flow. Structured loops are generally easier to verify and maintain.

## Complexity
For n records, time complexity is O(n) and auxiliary space is O(1).

## Result
The program processes valid records, skips negative distances and stops on the zero sentinel.
