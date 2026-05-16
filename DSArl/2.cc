#include <stdio.h>
int main() {
    int balance = 10000, amount;
    printf("Enter withdraw amount: ");
    scanf("%d", &amount);

    if(amount <= balance) {
        balance -= amount;
        printf("Transaction Successful\nRemaining Balance = %d", balance);
    } else {
        printf("Insufficient Balance");
    }
    return 0;
}