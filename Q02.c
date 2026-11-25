#include <stdio.h>

int main()
{
    // let the subjects are a, b, c, d, e;
    int a, b, c, d, e;
    printf("Enter the marks of each subject\n");
    scanf("%d%d%d%d%d", &a, &b, &c, &d, &e);
    printf("\n-----DETAILS-----\n");
    printf("a=%d, ", a);
    printf("b=%d, ", b);
    printf("c=%d, ", c);
    printf("d=%d, ", d);
    printf("e=%d\n", e);
    int sum;
    sum = a + b + c + d + e;
    printf("The total marks of five subjects are %d\n", sum);
    printf("The maximum marks of each subject is 100\n");

    float percentage;
    percentage = sum * 100 / 500.0;
    printf("Percentage = %f\n", percentage);

    return 0;
}