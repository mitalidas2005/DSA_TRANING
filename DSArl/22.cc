#include <stdio.h>
int main() {
    int seats[5]={0};
    int s;

    scanf("%d", &s);

    if(seats[s-1]==0){
        seats[s-1]=1;
        printf("Ticket Booked");
    }
    else
        printf("Seat Occupied");

    return 0;
}