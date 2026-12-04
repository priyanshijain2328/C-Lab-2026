#include <stdio.h>

int main()
{
    char a[100], b[100];
    int i=0, j=0;
    printf("Enter the two strings");
    scanf("%s %s", &a, &b);
while(a[i]!='\0')
i++;
while(b[j]!='\0')
{
    a[i]=b[j];
    i++;
    j++;

}
a[i]='\0';
printf("concatenated=%s", a);
    return 0;
}