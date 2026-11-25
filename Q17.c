#include <stdio.h>

int main()
{
    int a, b, c, max;
    printf("Enter the values of a, b, c\n");
    scanf("%d %d %d", &a, &b, &c);
    if(a>b&&a>c){
        max=a;
    }
    else if(b>c&&b>a)
    max=b;
    else max=c;
printf("maximum=%d", max);
    return 0;
}