#include <stdio.h>

int main()
{
    int r, n, o, reverse=0;
    printf("Enter the number\n");
    scanf("%d", &n);
    o=n;

    while(n!=0){
        r=n%10;
reverse=reverse*10+r;
        n=n/10;
    }
if(o==reverse)
printf("palindrome");
else
printf("Not a palindrome");
return 0;
}