#include <stdio.h>
#include<math.h>
int main()
{
    int n, s, r=0, o;
    printf("enter the number");
    scanf("%d", &n);
    o=n;
    while(n>0){
    s=n%10;
    r=r+s*s*s;
    n=n/10;
    }
    
    if(r==o)
        printf("The number is armstrong");
    
    else
    printf("The number is not armstrong");
    return 0;
}