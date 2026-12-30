# Online Shopping – C Programming

## Formula
Final Price = Price - (Price * Discount / 100) + Shipping Charges

## Compile
gcc online_shopping.c -o online_shopping

## Run (Windows PowerShell)
.\online_shopping.exe

## Sample Input 1
1000 10 50
900 5 30
950 10 20

## Sample Output 1
950
885
875
Amazon

## Sample Input 2
1000 10 50
1000 10 50
1000 10 50

## Sample Output 2
950
950
950
Flipkart

The comparison uses <= so ties follow the required priority:
Flipkart, then Snapdeal, then Amazon.
