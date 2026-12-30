#include <stdio.h>

int main()
{
    int num, middle;

    scanf("%d", &num);

    if (num >= 100 && num <= 999)
    {
        middle = (num / 10) % 10;

        if (middle % 3 == 0)
            printf("Trendy Number");
        else
            printf("Not a Trendy Number");
    }
    else
    {
        printf("Not a Trendy Number");
    }

    return 0;
}
