#include <stdio.h>

int main()
{
    int n, sum=0;
    printf("Enter n");
    scanf("%d", &n);
    while(n!=0){
        sum=sum+n%10;
        n=n/10;
    }
    printf("The sum of all digits is %d\n", sum);

    return 0;
}