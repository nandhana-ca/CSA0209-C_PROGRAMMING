#include <stdio.h>

int main()
{
    unsigned int a = 12, b = 5;

    printf("a = %u\\n", a);
    printf("b = %u\\n", b);
    printf("Bitwise AND = %u\\n", a & b);
    printf("Bitwise OR = %u\\n", a | b);
    printf("Bitwise XOR = %u\\n", a ^ b);
    printf("Bitwise NOT of a = %u\\n", ~a);
    printf("Left Shift (a << 1) = %u\\n", a << 1);
    printf("Right Shift (a >> 1) = %u\\n", a >> 1);

    return 0;
}
