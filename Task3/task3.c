#include <stdio.h>

static int calls = 0;

int check(void)
{
    calls++;
    return 1;
}

int main(void)
{
    int a = 0, b = 1;
    unsigned int flags = 0u;

    if (a && check()) {
        printf("AND condition true\n");
    }
    printf("Calls after false &&: %d\n", calls);

    if (b || check()) {
        printf("OR condition true\n");
    }
    printf("Calls after true ||: %d\n", calls);

    /* Set Engine (bit 0), Door (bit 2), and Fuel (bit 4). */
    flags |= (1u << 0);
    flags |= (1u << 2);
    flags |= (1u << 4);
    printf("After Set = %u\n", flags);

    /* Clear Door (bit 2). */
    flags &= ~(1u << 2);
    printf("After Clear = %u\n", flags);

    /* Toggle Battery (bit 1). */
    flags ^= (1u << 1);
    printf("After Toggle = %u\n", flags);

    if ((flags & (1u << 0)) != 0u) {
        printf("Engine Warning ON\n");
    } else {
        printf("Engine Warning OFF\n");
    }

    return 0;
}
