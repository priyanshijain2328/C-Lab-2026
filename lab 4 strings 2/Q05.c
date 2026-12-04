#include <stdio.h>

int main()
{
    char str[100];
    int i, l=0, u=0, d=0, s=0;

    printf("Enter a string: ");
    gets(str);

    for(i=0; str[i]!='\0'; i++)
    {
        if(str[i]>='a' && str[i]<='z')
            l++;
        else if(str[i]>='A' && str[i]<='Z')
            u++;
        else if(str[i]>='0' && str[i]<='9')
            d++;
        else if(str[i]!=' ')
            s++;
    }

    printf("Lowercase = %d\n", l);
    printf("Uppercase = %d\n", u);
    printf("Digits = %d\n", d);
    printf("Special symbols = %d\n", s);

    return 0;
}