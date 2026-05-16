#include <stdio.h>
int main() {
    int balance=5000, deposit, withdraw;

    printf("Deposit amount: ");
    scanf("%d", &deposit);

    balance += deposit;

    printf("Withdraw amount: ");
    scanf("%d", &withdraw);

    balance -= withdraw;

    printf("Remaining Balance = %d", balance);
    return 0;
}