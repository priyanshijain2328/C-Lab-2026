#include <stdio.h>

int main()
{
    int n, max, min, i;
    int a[100];
    printf("Enter n:\n");
    scanf(" %d", &n);
    printf("Enter the numbers:\n");
    for(i=0;i<n;i++)
    scanf(" %d", &a[i]);
    max=a[0];
    min=a[1];
    if(min>max){
        int temp=max;
        max=min;
        min=temp;
    }
    for(i=2;i<n;i++){
        if(a[i]>max){
            max=a[i];}
            else if(a[i]<min)
            min=a[i];
        
    }
    printf("Maximum=%d\n", max);
    printf("Minimum=%d", min );

    return 0;
}