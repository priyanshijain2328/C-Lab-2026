#include <stdio.h>

int main()
{
    int n, i;
    float sum=0, fact=1;
    printf("Enter the number of terms\n");
    scanf("%d", &n);
    for(i=1;i<=n;i++){
    fact=fact*i;
    sum=sum+i/fact;
    printf("%d/%d!+", i, i);
    
    }
printf("=%f", sum);
    return 0;
}