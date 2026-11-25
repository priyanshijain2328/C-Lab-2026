#include <stdio.h>

int main()
{
   int sum, n;
   printf("Enter the number\n");
   scanf("%d", &n);
   sum=n;
   while(n>=10){
    sum=0;
    while(n>0){
        sum=sum+n%10;
        n=n/10;

   } 
   n=sum;
   }
   printf("The single digit answer showing sum of digits is %d", sum);
    return 0;
}