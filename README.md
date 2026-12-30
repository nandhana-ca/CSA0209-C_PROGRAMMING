# Trendy Number – C Programming Assignment

## Problem
A number is a Trendy Number if it is a three-digit number and its middle digit is divisible by 3.

## Logic
- Check whether the number is between 100 and 999.
- Extract the middle digit using `(num / 10) % 10`.
- Check whether the middle digit is divisible by 3.
- Print `Trendy Number` if both conditions are true; otherwise print `Not a Trendy Number`.

## Compile
```bash
gcc trendy_number.c -o trendy_number
```

## Run (Windows PowerShell)
```powershell
.\trendy_number.exe
```

## Sample Input 1
```text
132
```

## Sample Output 1
```text
Trendy Number
```

## Sample Input 2
```text
156
```

## Sample Output 2
```text
Not a Trendy Number
```
