#include <stdio.h>

int main()
{
    int x;
    printf("enter the number");
    scanf("%d", &x);
    if(x%2==0){
        printf("The number is even");
    }
    else if((x%2)!=0){
        printf("The number is odd");
    }


    return 0;
}