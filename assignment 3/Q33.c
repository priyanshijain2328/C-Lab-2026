#include <stdio.h>
#include<string.h>

int main()
{
    char str[100], str2[100], str3[100];
    printf("Enter the string\n");
    scanf("%s", str);
    printf("enter the string 3\n");
    printf("The length of string is %d", strlen(str));
printf("string 2 becomes %s ", strcpy(str2, str) );
printf("");


    return 0;
}