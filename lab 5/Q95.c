#include <stdio.h>

struct Employee
{
    int eno;
    char name[50];
    float pay;
};

int main()
{
    struct Employee emp[50], *p;
    int n, i;

    p = emp;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter employee number: ");
        scanf("%d", &(p+i)->eno);

        printf("Enter employee name: ");
        scanf("%49s", (p+i)->name);

        printf("Enter basic pay: ");
        scanf("%f", &(p+i)->pay);
    }

    printf("\nEmployee Details:\n");

    for(i = 0; i < n; i++)
    {
        printf("\nEmployee Number: %d", (p+i)->eno);
        printf("\nEmployee Name: %s", (p+i)->name);
        printf("\nBasic Pay: %.2f\n", (p+i)->pay);
    }

    return 0;
}