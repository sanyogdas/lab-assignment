#include <stdio.h>

float balance = 1000.0;

int deposit(float amount) {
    static int depositCount = 0;

    if (amount > 0) {
        balance = balance + amount;
        depositCount++;
        printf("Deposited: %.2f | Updated Balance: %.2f\n", amount, balance);
    } else {
        printf("Invalid deposit amount.\n");
    }

    return depositCount;
}

int withdraw(float amount) {
    static int withdrawCount = 0;

    if (amount > 0 && amount <= balance) {
        balance = balance - amount;
        withdrawCount++;
        printf("Withdrawn: %.2f | Updated Balance: %.2f\n", amount, balance);
    } else if (amount > balance) {
        printf("Insufficient balance!\n");
    } else {
        printf("Invalid withdrawal amount.\n");
    }

    return withdrawCount;
}

int main() {
    int choice;
    float amount;
    int totalDeposits = 0, totalWithdrawals = 0;

    printf("Simple ATM System\n");
    printf("Initial Balance: %.2f\n", balance);

    while (1) {
        printf("\n1. Deposit\n2. Withdraw\n3. Exit\nEnter your choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter amount to deposit: ");
            scanf("%f", &amount);
            totalDeposits = deposit(amount);
        } else if (choice == 2) {
            printf("Enter amount to withdraw: ");
            scanf("%f", &amount);
            totalWithdrawals = withdraw(amount);
        } else if (choice == 3) {
            break;
        } else {
            printf("Invalid choice! Try again.\n");
        }
    }

    printf("\n--- Session Summary ---\n");
    printf("Final Account Balance: %.2f\n", balance);
    printf("Total Deposits: %d\n", totalDeposits);
    printf("Total Withdrawals: %d\n", totalWithdrawals);
    printf("Total Transactions: %d\n", totalDeposits + totalWithdrawals);
}