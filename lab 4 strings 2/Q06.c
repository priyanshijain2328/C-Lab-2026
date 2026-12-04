#include <stdio.h>

int main()
{
    char str[200];
    int i, characters=0, words=0;

    printf("Enter a string: ");
    scanf(" %[^\n]", str);

    for (i = 0; str[i] != '\0'; i++)
    {
        characters++;

        if (str[i] != ' ' && (i == 0 || str[i-1] == ' '))
            words++;
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d\n", words);

    return 0;
}