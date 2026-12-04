#include <stdio.h>

int main()
{
    int sales, c;
    printf("Write the sales amount");
    scanf("%d", &sales );
    if(sales<=500)
    c=sales*0.05;
    else if(sales<=2000)
    c=35+(sales-500)*0.10;
    else if (sales<=5000)
    c=185+(sales-2000)*0.12;
    else
    c=sales*0.125;
    printf("commission=%d", c);


    return 0;
}