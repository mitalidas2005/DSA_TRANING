#include <stdio.h>

int main() {
    int quantity;
    float price, total;

    printf("Enter product price: ");
    scanf("%f", &price);

    printf("Enter quantity: ");
    scanf("%d", &quantity);

    total = price * quantity;

    printf("Total Bill = %.2f", total);

    return 0;
}