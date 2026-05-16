#include <stdio.h>
int main() {
    int arr[5]={10,20,30,40,50};
    int low=0, high=4, mid, key=30;

    while(low<=high){
        mid=(low+high)/2;

        if(arr[mid]==key){
            printf("Element Found");
            return 0;
        }
        else if(key>arr[mid])
            low=mid+1;
        else
            high=mid-1;
    }

    printf("Not Found");
    return 0;
}