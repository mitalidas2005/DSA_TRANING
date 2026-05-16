#include <stdio.h>
#define MAX 5

int stack[MAX], top=-1;

void push(int x){
    stack[++top]=x;
}

void display(){
    for(int i=top;i>=0;i--)
        printf("%d ", stack[i]);
}

int main(){
    push(100);
    push(200);
    push(300);

    display();
    return 0;
}