#include <stdio.h>

int main(void)
{
    float distance, rate, basicFare, surcharge, concession, finalFare;
    int peak, student;

    printf("Enter distance in km: ");
    if (scanf("%f", &distance) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Enter rate per km: ");
    if (scanf("%f", &rate) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Peak hour (1-Yes, 0-No): ");
    if (scanf("%d", &peak) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    printf("Student (1-Yes, 0-No): ");
    if (scanf("%d", &student) != 1) {
        printf("Invalid input\n");
        return 1;
    }

    if (distance <= 0 || rate <= 0 ||
        (peak != 0 && peak != 1) ||
        (student != 0 && student != 1)) {
        printf("Invalid input\n");
        return 1;
    }

    basicFare = distance * rate;
    surcharge = peak ? basicFare * 0.10f : 0.0f;
    concession = student ? basicFare * 0.20f : 0.0f;
    finalFare = basicFare + surcharge - concession;

    printf("Basic Fare = %.2f\n", basicFare);
    printf("Surcharge = %.2f\n", surcharge);
    printf("Concession = %.2f\n", concession);
    printf("Final Fare = %.2f\n", finalFare);

    return 0;
}
