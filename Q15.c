#include <stdio.h>

int main()
{
    int a, b, c, d, e;
    printf("Enter the marks");
    scanf("%d %d %d %d %d", &a, &b, &c, &d, &e);
    printf("The marks of five subjects are:a=%d\n b=%d\n c=%d\n d=%d\n e=%d\n", a, b, c, d, e);
    int p=(a+b+c+d+e)/5;
    if(p>=60){
        printf("First division");
    }
    else if(p>=50&&p<=60){
        printf("Second division");
    }
    else if(p>=40&&p<=50){
        printf("Third division");
    }
    else 
    printf("fail");

    return 0;
}