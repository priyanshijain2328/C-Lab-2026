#include <stdio.h>

int main()
{
    int s;
    printf("enter the total seconds");
    scanf("%d", &s);
    printf("the total seconds are %d\n", s);
    int  m, h;
    h=s/3600;
    m=(s%3600)/60;
    s=s-(3600*h+60*m);
    printf("Time=%d hour %d minutes %d seconds", h, m, s);
    
    


    return 0;
}