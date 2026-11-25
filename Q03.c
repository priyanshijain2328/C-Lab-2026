#include <stdio.h>

int main()
{
    int salary;
    printf("Enter the base salary\n");
    scanf("%d", &salary);
    int HRA;
    printf("enter the house rent allowance\n ");
    scanf("%d", &HRA);
    int DA;
    printf("enter the dearness allowance\n");
    scanf("%d",&DA);
    int gross= salary+HRA+DA;
    printf("The gross salary is equal to %d\n", gross);

    return 0;
}