#include <stdio.h>

int main()
{
    int f;
    printf("Enter the fahrenheit temperature\n");
    scanf("%d", &f);
    float c=(f-32)*5/9;
    printf("The centigrade temperature is %f\n", c);

    return 0;
}