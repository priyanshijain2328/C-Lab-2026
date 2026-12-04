#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], rev[100];
    char *p, *q;
    int i, len;

    printf("Enter a string: ");
    scanf("%[^\n]", str);

    len = strlen(str);

    p = str + len - 1;
    q = rev;

    for(i = 0; i < len; i++)
    {
        *q = *p;
        q++;
        p--;
    }

    *q = '\0';

    printf("Original string = %s", str);
    printf("\nReverse string = %s", rev);

    return 0;
}