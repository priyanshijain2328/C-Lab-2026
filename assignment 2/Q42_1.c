#include <stdio.h>

int main()
{
    int n, count=0, i;
    printf("Enter the number:\n");
    scanf("%d", &n);
    if(n<=1){
        printf("%d is neither a prime nor a composite number", n);
    }
else{
    for(i=1;i<=n;i++)
    {
        if(n%i==0)
        count++;

    }
}
if(count==2)
printf("%d is a prime number", n);
else 
printf("%d is a composite number ", n);
    return 0;
}