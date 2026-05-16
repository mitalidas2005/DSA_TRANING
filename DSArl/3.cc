#include <stdio.h>
int main() {
    int product[5] = {101,102,103,104,105};
    int id, found = 0;

    printf("Enter product ID: ");
    scanf("%d", &id);

    for(int i=0;i<5;i++) {
        if(product[i] == id) {
            found = 1;
            break;
        }
    }

    if(found)
        printf("Product Found");
    else
        printf("Product Not Found");

    return 0;
}