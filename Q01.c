#include <stdio.h>

int main()
{
    int p;
    printf("enter the principal amount\n");
    scanf(" %d", &p);
    float r;
    printf("enter the rate of interest\n");
    scanf(" %f", &r);
    float t;
    printf("enter the time period in years\n");
    scanf(" %f", &t);
    printf("The value of simple interest is %f\n", p*r*t/100);



    return 0;
}