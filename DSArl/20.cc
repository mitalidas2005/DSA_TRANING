#include <stdio.h>
int main() {
    int marks[5]={80,90,70,60,100};
    int sum=0;

    for(int i=0;i<5;i++)
        sum += marks[i];

    printf("Average = %.2f", sum/5.0);
    return 0;
}