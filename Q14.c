#include <stdio.h>

int main()
{
    char ch;
    
    printf("Enter the character");
    scanf("%c", &ch);
    if(ch>='a'&&ch<='z'){
        printf("The given character is small case letter");
    }
    else if(ch>='A'&&ch<='Z'){
        printf("The given character is capital letter");
    }
    else if(ch>='0'&&ch<='9'){
        printf("The given character is digit");
    }
    else
    printf("The given character is a special symbol");
    return 0;
}