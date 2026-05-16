#include <stdio.h>
struct Product {
    int id, stock;
};

int main() {
    struct Product p;
    scanf("%d %d", &p.id, &p.stock);
    printf("Product ID=%d Stock=%d", p.id, p.stock);
    return 0;
}