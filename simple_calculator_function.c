#include <stdio.h>

int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }
float divide(int a, int b) { return (float)a / b; }

int main() {
    int a, b, choice;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("Choose operation:\n1.Add\n2.Subtract\n3.Multiply\n4.Divide\n");
    scanf("%d", &choice);

    switch (choice) {
        case 1: printf("Result = %d\n", add(a, b)); break;
        case 2: printf("Result = %d\n", sub(a, b)); break;
        case 3: printf("Result = %d\n", mul(a, b)); break;
        case 4: printf("Result = %.2f\n", divide(a, b)); break;
        default: printf("Invalid Choice\n");
    }

    return 0;
}
