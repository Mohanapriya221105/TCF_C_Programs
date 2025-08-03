#include <stdio.h>

int main() {
    char name[50];
    int units;
    float bill;

    printf("Enter customer name: ");
    scanf("%s", name);
    printf("Enter electricity units consumed: ");
    scanf("%d", &units);

    if (units <= 100)
        bill = units * 1.5;
    else if (units <= 300)
        bill = 100 * 1.5 + (units - 100) * 2.5;
    else
        bill = 100 * 1.5 + 200 * 2.5 + (units - 300) * 3.5;

    printf("\n--- Electricity Bill ---\n");
    printf("Customer: %s\n", name);
    printf("Units: %d\n", units);
    printf("Total Bill: ₹%.2f\n", bill);

    return 0;
}
