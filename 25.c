#include <stdio.h>

int main() {
    int stock, sold;

    printf("Enter stock quantity: ");
    scanf("%d", &stock);

    printf("Enter sold quantity: ");
    scanf("%d", &sold);

    stock -= sold;

    printf("Remaining Stock = %d", stock);

    return 0;
}