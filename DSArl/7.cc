#include <stdio.h>
int main() {
    int attendance[5];

    for(int i=0;i<5;i++) {
        printf("Enter 1 for Present, 0 for Absent: ");
        scanf("%d", &attendance[i]);
    }

    for(int i=0;i<5;i++) {
        printf("Student %d = %s\n", i+1, attendance[i] ? "Present" : "Absent");
    }
    return 0;
}