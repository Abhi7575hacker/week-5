#include <stdio.h>

int main() {
    int marks;
    char grade;

    printf("Enter the marks of the student: ");
    scanf("%d", &marks);

    switch (marks / 10) {
        case 10:
        case 9:
            if (marks >= 95)
                grade = 'A'; // A+
            else
                grade = 'a'; // A
            break;
        case 8:
            grade = 'B';
            break;
        case 7:
            grade = 'C';
            break;
        default:
            grade = 'F';
            break;
    }

    printf("Grade: ");
    if (grade == 'A' && marks >= 95)
        printf("A+\n");
    else if (grade == 'a')
        printf("A\n");
    else if (grade == 'B')
        printf("B\n");
    else if (grade == 'C')
        printf("C\n");
    else
        printf("F\n");

    return 0;
}