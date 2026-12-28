#include <stdio.h>

int main(void)
{
    int n, i = 0, valid = 0;
    float distance, fare, total = 0.0f;

    printf("Enter number of records: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid record count\n");
        return 1;
    }

    while (i < n) {
        printf("Enter distance (0 to stop): ");
        if (scanf("%f", &distance) != 1) {
            printf("Malformed input\n");
            return 1;
        }

        i++;

        if (distance < 0.0f) {
            printf("Invalid distance skipped\n");
            continue;
        }

        if (distance == 0.0f) {
            break;
        }

        fare = distance * 5.0f;
        total += fare;
        valid++;
    }

    printf("Records examined = %d\n", i);
    printf("Valid Records = %d\n", valid);
    printf("Total Fare = %.2f\n", total);

    return 0;
}
