#include <stdio.h>

typedef struct Employee
{
    int empNum;
    char empName[100];
    float empPay;
} emp;

int main()
{
    emp e[50];
    int n;
    printf("Enter no. of employees:\n");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        printf("Employee no.: ");
        scanf("%d", &e[i].empNum);
        printf("Employee name: ");
        scanf("%s", &e[i].empName);
        printf("Employee salary: ");
        scanf("%f", &e[i].empPay);
    }
    for (int i = 0; i < n; i++)
    {
        printf("Employee no.: %d\n", e[i].empNum);
        printf("Employee name: %s\n", e[i].empName);
        printf("Employee salary: %f\n", e[i].empPay);
        printf("================================\n");
    }

    return 0;
}