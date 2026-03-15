#include <stdio.h>
#include <string.h>

struct Account {
    int accNo;
    char name[50];
    float balance;
};

int main() {
    struct Account acc;
    int choice;
    float amount;

    printf("=== Simple Banking System ===\n");

    printf("Create Account\n");
    printf("Enter Account Number: ");
    scanf("%d", &acc.accNo);

    printf("Enter Account Holder Name: ");
    scanf("%s", acc.name);

    acc.balance = 0;

    do {
        printf("\n--- Banking Menu ---\n");
        printf("1. Deposit\n");
        printf("2. Withdraw\n");
        printf("3. Check Balance\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);
                acc.balance += amount;
                printf("Amount deposited successfully!\n");
                break;

            case 2:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);

                if(amount > acc.balance) {
                    printf("Insufficient balance!\n");
                } else {
                    acc.balance -= amount;
                    printf("Withdrawal successful!\n");
                }
                break;

            case 3:
                printf("Account Number: %d\n", acc.accNo);
                printf("Name: %s\n", acc.name);
                printf("Balance: %.2f\n", acc.balance);
                break;

            case 4:
                printf("Thank you for using the bank system.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while(choice != 4);

    return 0;
}