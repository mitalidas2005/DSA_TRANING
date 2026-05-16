#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    float *salary;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    salary = (float*) calloc(n, sizeof(float));

    for(i = 0; i < n; i++) {
        printf("Enter salary of employee %d: ", i + 1);
        scanf("%f", &salary[i]);
    }

    printf("\nSalary Report:\n");

    for(i = 0; i < n; i++) {
        printf("Employee %d Salary = %.2f\n", i + 1, salary[i]);
    }

    free(salary);

    return 0;
}