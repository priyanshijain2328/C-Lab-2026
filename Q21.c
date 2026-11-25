#include <stdio.h>

int main()
{
    float a, b, result;
    char ch;
    printf("Enter the first number");

    scanf("%f", &a);
    printf("Enter the operator(+,-,*, /)");
    scanf(" %c", &ch);
    printf("Enter the second number");
    scanf("%f", &b);
    switch (ch)
    {
    case '+':

        printf("sum=%f", a + b);
        break;
    case '-':

        printf("difference=%f", a - b);
        break;
    case '*':

        printf("product=%.2f", a * b);
        break;
    case '/':
        if (b != 0)
            printf("quotient=%f", a / b);
        else
        {
            printf("Division by zero is not possible");
        }
            break;
        default:
            printf("Invalid operator");
        }

        return 0;
    }