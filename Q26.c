#include <stdio.h>

int main()
{
    int n, i;
  int evensum=0, oddsum=0;
    printf("Enter the value of n\n");
    scanf("%d", &n);
    for(i=1;i<=n;i++){
        if(i%2==0)
        evensum+=i;
        else
        oddsum+=i;
    }
    printf("The sum of odd numbers=%d\n", oddsum);
    printf("The sum of even numbers=%d\n", evensum);
    return 0;
}