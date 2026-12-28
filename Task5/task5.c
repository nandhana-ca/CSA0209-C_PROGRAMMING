#include <stdio.h>

int conditionEvaluations = 0;
int loopIterations = 0;
int validationCalls = 0;

int validateDistance(float distance)
{
    validationCalls++;
    return distance > 0.0f;
}

int main(void)
{
    int n, i;
    float distance, total = 0.0f;

    printf("Enter number of records: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid record count\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        loopIterations++;

        printf("Enter distance (0 to stop): ");
        if (scanf("%f", &distance) != 1) {
            printf("Malformed input\n");
            break;
        }

        conditionEvaluations++;
        if (distance == 0.0f) {
            break;
        }

        if (validateDistance(distance)) {
            total += distance * 5.0f;
        } else {
            printf("Invalid record\n");
        }
    }

    printf("Total Fare = %.2f\n", total);
    printf("Loop Iterations = %d\n", loopIterations);
    printf("Condition Evaluations = %d\n", conditionEvaluations);
    printf("Validation Calls = %d\n", validationCalls);

    return 0;
}
