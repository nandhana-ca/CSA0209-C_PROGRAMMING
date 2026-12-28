#include <stdio.h>

int main(void)
{
    int category;

    printf("Enter category (1-Short, 2-Medium, 3-Long): ");
    if (scanf("%d", &category) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    switch (category) {
        case 1:
            printf("Short Distance: Rs.5 per km\n");
            break;
        case 2:
            printf("Medium Distance: Rs.8 per km\n");
            break;
        case 3:
            printf("Long Distance: Rs.10 per km\n");
            break;
        default:
            printf("Invalid category\n");
    }

    return 0;
}
