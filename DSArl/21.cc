#include <stdio.h>
struct Contact {
    char name[20];
    long number;
};

int main() {
    struct Contact c;

    scanf("%s %ld", c.name, &c.number);
    printf("%s %ld", c.name, c.number);

    return 0;
}