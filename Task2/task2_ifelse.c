#include <stdio.h>

int main(void)
{
    float distance, rate, fare;
    int category;

    printf("Enter distance in km: ");
    if (scanf("%f", &distance) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Passenger category (1-Student, 2-General): ");
    if (scanf("%d", &category) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (distance <= 0 || category < 1 || category > 2) {
        printf("Invalid input\n");
        return 1;
    } else if (distance <= 5) {
        rate = 5.0f;
    } else if (distance <= 15) {
        rate = 8.0f;
    } else {
        rate = 10.0f;
    }

    fare = distance * rate;
    if (category == 1) {
        fare *= 0.80f;
    }

    printf("Fare = %.2f\n", fare);
    return 0;
}
