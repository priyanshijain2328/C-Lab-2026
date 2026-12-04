#include <stdio.h>

int main()
{
    int a[100], b[100], i , n, temp;
    printf("Enter the number of elements\n");
    scanf("%d", &n);
    for(i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    for(i=0;i<n;i++){
        scanf("%d", &b[i]);

    }
    printf("\nAfter swapping");
    for(i=0;i<n;i++){
        temp=a[i];
        a[i]=b[i];
        b[i]=temp;
        

    }
    printf("\nThe first array becomes:");
for(i=0;i<n;i++)
printf("%d\n", a[i]);
printf("\nThe second array becomes:");
for(i=0;i<n;i++)
printf("%d\n", b[i]);

    

    return 0;
}