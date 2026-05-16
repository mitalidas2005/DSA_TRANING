#include <stdio.h>
struct Employee {
    int id;
    float salary;
};

int main() {
    struct Employee e;

    printf("Enter ID and Salary: ");
    scanf("%d %f", &e.id, &e.salary);

    printf("ID=%d Salary=%.2f", e.id, e.salary);
    return 0;
}