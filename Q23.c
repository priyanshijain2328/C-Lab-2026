#include <stdio.h>

int main()
{
    int base, exponent, i;
    long long power=1;
    printf("Enter the base\n");
    scanf("%d", &base);
    printf("Enter the exponent\n");
    scanf("%d", &exponent);
    for(i=1;i<=exponent;i++){
        power=power*base;
    }
printf("%d^%d=%d", base, exponent, power);

    return 0;
}