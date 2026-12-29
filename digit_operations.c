#include <stdio.h>

int findSum(int n)
{
    int sum = 0;

    while (n > 0)
    {
        sum = sum + n % 10;
        n = n / 10;
    }

    return sum;
}

int findProduct(int n)
{
    int product = 1;

    if (n == 0)
    {
        return 0;
    }

    while (n > 0)
    {
        product = product * (n % 10);
        n = n / 10;
    }

    return product;
}

int main()
{
    int n, sum, product, result;

    printf("Enter a non-negative integer: ");
    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input.\\n");
        return 1;
    }

    if (n < 0)
    {
        printf("Please enter a non-negative integer.\\n");
        return 1;
    }

    sum = findSum(n);
    product = findProduct(n);
    result = product - sum;

    printf("Sum of digits = %d\\n", sum);
    printf("Product of digits = %d\\n", product);
    printf("Difference = %d\\n", result);

    return 0;
}
