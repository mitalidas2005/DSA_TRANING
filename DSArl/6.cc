#include <stdio.h>
#include <string.h>
int main() {
    char books[3][20] = {"C", "Java", "Python"};
    char search[20];

    printf("Enter book name: ");
    scanf("%s", search);

    for(int i=0;i<3;i++) {
        if(strcmp(books[i], search)==0) {
            printf("Book Found");
            return 0;
        }
    }
    printf("Book Not Found");
    return 0;
}