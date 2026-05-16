#include <stdio.h>
int main() {
    int seat[5]={0};
    int choice;

    printf("Enter seat number (1-5): ");
    scanf("%d", &choice);

    if(seat[choice-1]==0){
        seat[choice-1]=1;
        printf("Seat Booked");
    }
    else
        printf("Seat Already Reserved");

    return 0;
}