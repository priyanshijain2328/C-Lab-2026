#include <stdio.h>
void exchange(int *a, int *b)
{
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
int main()
{
    int x, y;
    printf("Enter the values of x and y\n");
    scanf("%d %d", &x, &y);
    exchange(&x, &y);
    printf("values after swapping:\n");
printf("x=%d, y=%d", x, y);

    return 0;
}