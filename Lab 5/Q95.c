#include <stdio.h>

struct employee {
    int empno;
    char name[50];
    float basicpay;
};

int main(void)
{
    struct employee emp[50];
    struct employee *p = emp;
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n < 1 || n > 50) {
        printf("Invalid number of employees.");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter employee number: ");
        scanf("%d", &(p + i)->empno);

        printf("Enter employee name: ");
        scanf(" %49[^\n]", (p + i)->name);

        printf("Enter basic pay: ");
        scanf("%f", &(p + i)->basicpay);
    }

    printf("\nEMPLOYEE DETAILS\n");
    for (i = 0; i < n; i++) {
        printf("\nEmployee Number: %d\n", (p + i)->empno);
        printf("Employee Name: %s\n", (p + i)->name);
        printf("Basic Pay: %.2f\n", (p + i)->basicpay);
    }

    return 0;
}
