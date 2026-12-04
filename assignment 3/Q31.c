#include <stdio.h>

int main()
{
    char a[100], b[100];
    int i=0, flag=0;
    printf("Enter both the strings\n");
    scanf("%[^\n] %[^\n]", a, b);
    while(a[i]!='\0'||b[i]!='\0'){
        if (a[i]!=b[i]){
            flag=1;
            break;
        }
        i++;
    }
if(flag==0)
printf("strings are equal");
else
printf("Strings are not equal");
    return 0;
}