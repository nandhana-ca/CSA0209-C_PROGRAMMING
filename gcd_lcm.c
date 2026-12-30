#include <stdio.h>

int main()
{
    int a, b, x, y, remainder, gcd, lcm;

    scanf("%d %d", &a, &b);

    x = a;
    y = b;

    while (y != 0)
    {
        remainder = x % y;
        x = y;
        y = remainder;
    }

    gcd = x;

    if (gcd < 0)
        gcd = -gcd;

    if (a == 0 || b == 0)
        lcm = 0;
    else
        lcm = (a / gcd) * b;

    if (lcm < 0)
        lcm = -lcm;

    printf("GCD = %d\n", gcd);
    printf("LCM = %d", lcm);

    return 0;
}
