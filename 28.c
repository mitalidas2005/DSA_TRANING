#include <stdio.h>

void deposit(float *balance, float amount) {
    *balance += amount;
}

int main() {
    float balance = 1000, amount;

    printf("Enter deposit amount: ");
    scanf("%f", &amount);

    deposit(&balance, amount);

    printf("Updated Balance = %.2f", balance);

    return 0;
}