#include <stdio.h>

int main() {
    char name[50];
    int m1, m2, m3;
    float average;

    printf("Enter student name: ");
    scanf("%s", name);

    printf("Enter marks in 3 subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);

    average = (m1 + m2 + m3) / 3.0;

    printf("\n--- Report Card ---\n");
    printf("Name: %s\nAverage: %.2f\n", name, average);

    if (average >= 90)
        printf("Grade: A\n");
    else if (average >= 75)
        printf("Grade: B\n");
    else if (average >= 60)
        printf("Grade: C\n");
    else
        printf("Grade: Fail\n");

    return 0;
}
