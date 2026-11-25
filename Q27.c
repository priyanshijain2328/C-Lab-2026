#include <stdio.h>
#include<math.h>
int main()
{
    int n, i=2;
    double limit;
    printf("Enter the number\n");
    scanf("%d",&n);
    limit =sqrt(n);
    for(i=2;i<=limit; i++){
        if(n%i==0){
            printf("%d is not a prime number", n);
            break;
    
    }
    }
if (i>limit)
    printf("%d is a prime number", n);


    return 0;
}