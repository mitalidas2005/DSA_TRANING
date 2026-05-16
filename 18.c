#include <stdio.h>
#include <string.h>

int main() {
    char products[5][20] = {"Laptop", "Mobile", "Keyboard", "Mouse", "Printer"};
    char search[20];
    int i, found = 0;

    printf("Enter product name to search: ");
    scanf("%s", search);

    for(i = 0; i < 5; i++) {
        if(strcmp(products[i], search) == 0) {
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