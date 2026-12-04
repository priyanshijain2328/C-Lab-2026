#include <stdio.h>

int main()
{
    int n, i, sum;
    printf("Enter the number 'N'\n");
    scanf("%d", &n);
    printf("factors of n:\n ");
    for(i=1;i<=n;i++){
        if(n%i==0){
            printf("%d,", i);
        }
        else
        printf("");
    }

    return 0;
}