# CSA02 – C Programming External Assignment

**Name:** C. A. NANDHANA
**Register Number:** 1911260047
**Course Code:** CSA0208
**Course Name:** C Programming  
**Topics:** Digit operations and ternary conditional operator

## Folder contents

### Part 1 – Subtract the Product and Sum of Digits
- `Part1_Digit_Operations/digit_operations.c`
- Uses separate functions to calculate the sum and product of digits.
- Tested with `234`, `7`, `105`, and `0`.

### Part 2 – Largest of Two Numbers Using Ternary Operator
- `Part2_Largest_Ternary/largest_ternary.c`
- Uses the conditional operator `?:` to find the larger number.
- Tested with positive, equal, and negative inputs.

### Lab Experiment 11
- `../Lab_Experiments/Exp11_Largest_Two_Numbers/largest_ternary.c`

## Compiler
GCC (GNU Compiler Collection)

## Compile and run

From the relevant folder:

**Part 1**
```bash
gcc digit_operations.c -o digit_operations
```
On Windows PowerShell:
```powershell
.\digit_operations.exe
```

**Part 2**
```bash
gcc largest_ternary.c -o largest_ternary
```
On Windows PowerShell:
```powershell
.\largest_ternary.exe
```

## Sample test cases

### Part 1
| Input | Sum | Product | Difference |
|---:|---:|---:|---:|
| 234 | 9 | 24 | 15 |
| 7 | 7 | 7 | 0 |
| 105 | 6 | 0 | -6 |
| 0 | 0 | 0 | 0 |

### Part 2
| First number | Second number | Largest |
|---:|---:|---:|
| 25 | 15 | 25 |
| 10 | 40 | 40 |
| 20 | 20 | 20 |
| -5 | -10 | -5 |

## Note
Compile and run the programs on your own system before submission. Record any compiler version required by your faculty in your final report.
