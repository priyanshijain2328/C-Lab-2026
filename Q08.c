#include <stdio.h>

int main()
{
    int d, h, m;
    int s=31558150;
    d=s/86400;
    h=(s%86400)/3600;
    m=(s%86400)/25600;
    
    printf("day=%d\n", d);
    printf("hour=%d\n", h);
    printf("minute=%d\n", m);


    return 0;
}