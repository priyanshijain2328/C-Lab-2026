#include <stdio.h>
#include<math.h>

int main()
{
    //assume three side of triangle as a, b, c
    int a, b, c;
    printf("enter the three side of triangle");
    scanf("%d %d %d", &a, &b, &c);
    float s=(a+b+c)/2.0;
    float area=sqrt(s*(s-a)*(s-b)*(s-c));
    printf("The area of triangle is %f\n", area);
 

    return 0;
}
