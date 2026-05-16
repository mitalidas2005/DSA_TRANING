#include <stdio.h>

struct Patient {
    int id;
    char name[50];
    int age;
};

int main() {
    struct Patient p;

    printf("Enter patient ID, Name and Age:\n");
    scanf("%d %s %d", &p.id, p.name, &p.age);

    printf("Patient Details:\n");
    printf("ID = %d\n", p.id);
    printf("Name = %s\n", p.name);
    printf("Age = %d\n", p.age);

    return 0;
}