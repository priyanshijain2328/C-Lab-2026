#include <stdio.h>

int main()
{
    int a, b, c;
    printf("enter the numbers");
    scanf("%d %d %d", &a, &b, &c);
    printf("The three numbers are a=%d\n b=%d\n c=%d\n", a, b, c);
    if(a>b&&a>c){
        printf("The max of three number is %d\n", a);

    }
    else if(b>a&&b>c){
        printf("The max of three number is %d\n", b);
    }
else
printf("The max of three number is %d", c);

    return 0;
}