#include <stdio.h>

int main() {
    float basic, hra, ta, da, gross;
    int choice;

    printf("Enter the basic salary of the employee: ");
    scanf("%f", &basic);

    printf("Choose calculation:\n");
    printf("1. Calculate Gross Salary\n");
    printf("2. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            hra = 0.20f * basic;
            ta  = 0.10f * basic;
            da  = 0.05f * basic;
            gross = basic + hra + ta + da;
            printf("HRA = %.2f\n", hra);
            printf("TA  = %.2f\n", ta);
            printf("DA  = %.2f\n", da);
            printf("Gross Salary = %.2f\n", gross);
            break;
        case 2:
            printf("Exiting program.\n");
            break;
        default:
            printf("Invalid choice.\n");
    }

    return 0;
}