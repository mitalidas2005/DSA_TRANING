#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *price, total = 0;

    printf("Enter number of items: ");
    scanf("%d", &n);

    price = (float*) malloc(n * sizeof(float));

    for(i = 0; i < n; i++) {
        printf("Enter price: ");
        scanf("%f", &price[i]);
        total += price[i];
    }

    printf("Total Bill = %.2f", total);

    free(price);

    return 0;
}