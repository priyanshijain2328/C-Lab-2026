#include <stdio.h>

int main()
{
    int count, n, table;
    count = 1;
    printf("Enter the value of n\n");
    scanf("%d", &n);
printf("The table of %d is:\n",n);
    for (count = 1; count <= 10; count++)
    {
        table = count * n;
        printf("%d*%d=%d\n", n, count, table);
    }
    return 0;
}