#include <stdio.h>


int main()
{
    int n, i, square;
    printf("enter the numbers of terms :\n");
    scanf("%d", &n);
    for(i=1;i<=n;i++){
        square=i*i;
        printf("%d,", square);

    }
    

    return 0;
}