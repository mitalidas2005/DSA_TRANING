#include <stdio.h>
int main() {
    int qty;
    float price, total;

    scanf("%d %f", &qty, &price);

    total = qty * price;

    printf("Total Bill = %.2f", total);
    return 0;
}