#include <stdio.h>

int main() {
    int units;
    float bill = 0;

    printf("Enter units consumed: ");
    scanf("%d", &units);

    switch (units > 0) {
        case 1:
            if (units <= 100) {
                bill = units * 75;
            } else if (units <= 200) {
                bill = 100 * 75 + (units - 100) * 27;
            } else {
                bill = 100 * 75 + 100 * 27 + (units - 200) * 10;
            }
            printf("Electricity bill: Rs. %.2f\n", bill);
            break;
        default:
            printf("Invalid units entered.\n");
    }

    return 0;
}