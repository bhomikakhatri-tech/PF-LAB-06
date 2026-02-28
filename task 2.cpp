#include <stdio.h>

int main() {
    float balance;
    float withdrawal;

    printf("--- ATM Withdrawal System ---\n");
    printf("Enter your starting balance: ");
    scanf("%f", &balance);

    // The loop continues as long as balance is greater than 0
    while (balance > 0) {
        printf("\nCurrent Balance: $%.2f\n", balance);
        printf("Enter amount to withdraw: ");
        scanf("%f", &withdrawal);

        // Check if the user is trying to take out more than they have
        if (withdrawal > balance) {
            printf("Warning: You are withdrawing more than your current balance!\n");
        }

        balance -= withdrawal; // Deduct amount from balance

        if (balance <= 0) {
            printf("\nBalance exhausted! Current Balance: $%.2f\n", balance);
        }
    }

    printf("Transaction complete. Please take your card.\n");

    return 0;
}

