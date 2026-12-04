#include <stdio.h>

int main()
{
    int a[100], b[100], c[100], n ,i;
printf("Enter the total number of elements\n");
scanf("%d", &n);
printf("Enter the first array\n");
    for(i=0;i<n;i++)
    scanf("%d", &a[i]);
    printf("Enter the second array\n");
for(i=0;i<n;i++)
scanf("%d", &b[i]);
printf("The addition of these two arrays is:\n");
for(i=0;i<n;i++){
c[i]=a[i]+b[i];
printf("%d", c[i]);
printf("\n");}

    return 0;
}