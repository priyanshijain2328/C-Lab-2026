#include <stdio.h>

int main()
{
    float a, b, result;
    char op;
    printf("Enter the first number");
    
    scanf("%f", &a);
    printf("Enter the operator(+,-,*, /)");
    scanf(" %c", &op);
printf("Enter the second number");
scanf("%f", &b);
switch(op){
    case '+':
    result=a+b;
    printf("Result=%f", result);
    break;
    case '-':
    result=a-b;
    printf("result=%f", result);
    break;
    case '*':
    result=a*b;
    printf("result=%.2f", result);
    break;
    case '/':
    if(b!=0)
    result=a/b;
    else {
    printf("Division by zero is not possible");
   return 0; }
printf("result=%.2f", result);
    
    break;
    default:
    printf("Invalid operator");
    

}

    return 0;
}