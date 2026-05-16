#include <stdio.h>
int main() 
{
    int arr[5] = {40,20,50,30,10};
    int i,j,temp;
    for(i=0;i<5-1;i++)
    {
            for(j=i+1;j<5;j++)
            {
                if (arr [j]< arr [i])
                {
                    temp= arr [i];
                    arr [i]=arr [j];
                    arr [j]= temp;
                }
            }
    }
    printf("Sorted array: \n");
    for (int i = 0; i < 5; i++)
        printf("%d ", arr[i]);
    return 0;
}