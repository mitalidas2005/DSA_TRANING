#include <stdio.h>
int main() {
    int marks[5]={50,80,95,70,60};
    int max=marks[0];

    for(int i=1;i<5;i++) {
        if(marks[i]>max)
            max=marks[i];
    }

    printf("Highest Marks = %d", max);
    return 0;
}