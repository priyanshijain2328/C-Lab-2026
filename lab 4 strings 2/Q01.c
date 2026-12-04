#include <stdio.h>
#include <string.h>

int main()
{
    char s1[100], s2[100], s3[100];

    printf("Enter first string: ");
    scanf("%s", s1);

    printf("Enter second string: ");
    scanf("%s", s2);

    printf("Length = %d\n", (int)strlen(s1));

    strcpy(s3, s1);
    printf("Copied string = %s\n", s3);

    strcat(s1, s2);
    printf("Concatenated string = %s\n", s1);

    printf("Comparison = %d\n", strcmp(s3, s2));

    strrev(s3);
    printf("Reversed string = %s\n", s3);

    return 0;
}