// stack array push related
#include <stdio.h>
#include <stdlib.h>

#define MAX 5
int stack[MAX];
int top = -1;

void push(int value) {
    if(top == MAX - 1) {
        printf("Stack Overflow\n");
        return;
    }
    top++;
    stack[top] = value;
    printf("Pushed %d to stack\n", value);
}

int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    push(60); // This will cause stack overflow
    return 0;

}

