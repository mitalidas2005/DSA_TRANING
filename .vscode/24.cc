#include <stdio.h>
int main() {
    int emp[5]={1,2,3,4,5};
    int id, found=0;

    scanf("%d", &id);

    for(int i=0;i<5;i++) {
        if(emp[i]==id) {
            found=1;
            break;
        }
    }

    if(found)
        printf("Employee Found");
    else
        printf("Not Found");

    return 0;
}