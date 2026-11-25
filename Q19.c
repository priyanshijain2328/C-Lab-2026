#include <stdio.h>

int main()
{
    char ch, a;
    printf("Enter the character\n");
    scanf("%c", &ch);
    a=(ch>='a'&&ch<='z')?printf("small case letter"):printf("not a small case letter");
    

    return 0;
}