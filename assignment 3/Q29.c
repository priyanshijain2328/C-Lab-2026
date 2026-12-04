#include <stdio.h>

int main()
{
    char str[100], c[100], i;
    printf("Enter the string:\n");
    scanf("%[^\n]", &c);
for(i=0;c[i]!='\0';i++)
str[i]=c[i];
str[i]='\0';
printf("copied string =%s", str);
    return 0;
}