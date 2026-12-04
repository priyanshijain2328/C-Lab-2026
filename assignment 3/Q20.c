#include <stdio.h>
#include<math.h>
void prime(int n){
    int limit, i;
    limit=sqrt(n);
    for(i=2;i<=limit;i++){
        if(n%i==0){
        printf("Not a prime number");
        break;
        }
        
    }
    if(i>limit)
    printf("Prime number");
}
int main()
{
    int n;
    scanf("%d", &n);
    prime(n);

    return 0;
}