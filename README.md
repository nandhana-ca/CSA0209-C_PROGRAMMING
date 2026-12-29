# Experiment 14: Swap Two Numbers Without a Temporary Variable

## Aim
To write a C program to swap two numbers without using a temporary variable.

## Algorithm
1. Start.
2. Read two numbers, `a` and `b`.
3. Add the numbers and store the result in `a`.
4. Subtract `b` from `a` and store the result in `b`.
5. Subtract the new `b` from `a` and store the result in `a`.
6. Display the swapped values.
7. Stop.

## C Program
See `exp14_swap.c`.

## Sample Output
```text
Enter two numbers: 10 20
After swapping:
First number = 20
Second number = 10
```

## Result
Thus, the two numbers were swapped successfully without using a temporary variable.

## Note
The addition/subtraction method is suitable for ordinary small integer inputs. Very large values may cause integer overflow.
