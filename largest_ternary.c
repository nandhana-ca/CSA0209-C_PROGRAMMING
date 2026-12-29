#include <stdio.h>

int main()
{
    int a, b, largest;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &a, &b) != 2)
    {
        printf("Invalid input.\\n");
        return 1;
    }

    largest = (a > b) ? a : b;

    printf("Largest number = %d\\n", largest);

    return 0;
}
