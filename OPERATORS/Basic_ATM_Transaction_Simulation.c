#include <stdio.h>

int main() {
    int balance = 10000;
    int amount;
    int choice;

    printf("Welcome to ATM\n");
    printf("1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\n");

    while (1) {
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Current Balance: ₹%d\n", balance);
                break;
            case 2:
                printf("Enter deposit amount: ");
                scanf("%d", &amount);
                balance += amount;
                printf("Deposited ₹%d\n", amount);
                break;
            case 3:
                printf("Enter withdrawal amount: ");
                scanf("%d", &amount);
                if (amount <= balance) {
                    balance -= amount;
                    printf("Withdrawn ₹%d\n", amount);
                } else {
                    printf("Insufficient balance!\n");
                }
                break;
            case 4:
                printf("Thank you!\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}
