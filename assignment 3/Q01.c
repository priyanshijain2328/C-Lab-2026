#include <stdio.h>

int main()
{
    
 int n, i, max, second, a[100];
    printf("enter n:");
    scanf("%d", &n);
    printf("Enter the numbers:\n");
    for(i=0;i<n;i++)
    scanf("%d", &a[i]);
    max=a[0];
    second=a[1];
    if(second>max){
        int temp=max;
        max=second;
        second=temp;
    }
    for(i=2;i<n;i++){
        if(a[i]>max){
            second=max;
            max=a[i];

        }
        else if(a[i]>second){
            second=a[i];
        }
    }
    printf("maximum=%d\n", max);
    printf("Second maximum=%d\n", second);




    return 0;
}