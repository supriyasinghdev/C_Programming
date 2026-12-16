#include <stdio.h>

int main() {
    int m1, m2, m3;
    float total, percentage;

    printf("Enter marks of three subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    total = m1 + m2 + m3;
    percentage = total / 3;

    printf("\nTotal Marks = %.2f", total);
    printf("\nPercentage = %.2f%%", percentage);

    if (percentage >= 40) {
        printf("\nResult: Pass");
    } else {
        printf("\nResult: Fail");
    }

    return 0;
}