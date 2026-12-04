#include <stdio.h>

int main()
{
    char str[100], *p;
    int words = 0, inword = 0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    p = str;

    while(*p != '\0')
    {
        if(*p != ' ' && inword == 0)
        {
            words++;
            inword = 1;
        }
        else if(*p == ' ')
            inword = 0;

        p++;
    }

    printf("Total words = %d", words);

    return 0;
}