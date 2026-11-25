#include <stdio.h>
#include<math.h>

int main()
{
    int n, x;
    float y;
    printf("Enter the value of n and x");
    scanf("%d %d", &n, &x);
    if(n==1){
        y=1+x;
    
    }
    else if (n==2){
        y=1+x/n;
    }
    else if(n==3){
        y=1+pow(x,n);
    }
    else if(n>3||n<1){
        y=1+n*x;
    }
    printf("The value of y is %f\n", y);



    return 0;
}