#include <stdio.h>

int main() {
    float salary, bonus, totalSalary;

    printf("Enter basic salary: ");
    scanf("%f", &salary);

    bonus = salary * 0.10;
    totalSalary = salary + bonus;

    printf("Bonus = %.2f\n", bonus);
    printf("Total Salary = %.2f", totalSalary);

    return 0;
}