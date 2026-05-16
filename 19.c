#include <stdio.h>

int main() {
    int i, j, n;
    float prices[100], temp;

    printf("Enter number of products: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Enter price %d: ", i + 1);
        scanf("%f", &prices[i]);
    }

    for(i = 0; i < n - 1; i++) {
        for(j = i + 1; j < n; j++) {
            if(prices[i] > prices[j]) {
                temp = prices[i];
                prices[i] = prices[j];
                prices[j] = temp;
            }
        }
    }

    printf("Prices in ascending order:\n");

    for(i = 0; i < n; i++)
        printf("%.2f ", prices[i]);

    return 0;
}