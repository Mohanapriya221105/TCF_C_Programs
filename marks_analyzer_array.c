#include <stdio.h>

int main() {
    int marks[5];
    int sum = 0;
    float avg;

    printf("Enter marks of 5 students:\n");
    for (int i = 0; i < 5; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d", &marks[i]);
        sum += marks[i];
    }

    avg = sum / 5.0;

    printf("\nTotal = %d\n", sum);
    printf("Average = %.2f\n", avg);

    return 0;
}
