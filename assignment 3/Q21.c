#include <stdio.h>
int fact(int a){
    int r=1, i;
    for(i=1;i<=a;i++){
    r=r*i;
    }
    return r;
}

int main()
{
    int n, r, ncr;
    printf("Enter the values of n and r");
    scanf("%d %d", &n, &r);
    if(r>n||r<0)
    printf("invalid");
    ncr=fact(n)/(fact(r)*fact(n-r));
    printf("the NCR of given number is %d ", ncr);



    return 0;
}