#include <stdio.h>

int main()
{
    int n, sum=0;
    printf("Enter the numbers\n");
    scanf("%d", &n);

    while(n>=0){
        sum=sum+n;
        scanf("%d", &n);
   
    }
printf("%d", sum);
    return 0;
}