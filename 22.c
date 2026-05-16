#include <stdio.h>

void update(float *salary) {
    *salary = *salary + 5000;
}

int main() {
    float salary;

    printf("Enter salary: ");
    scanf("%f", &salary);

    update(&salary);

    printf("Updated Salary = %.2f", salary);

    return 0;
}