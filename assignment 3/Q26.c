#include <stdio.h>
int length(char str[]){
    int l=0, i;
    for(i=0;str[i]!='\0';i++ ){
        l++;

    }
    return l;
    


}

int main()
{
    char l, str[100];
    printf("Enter the string\n");
    scanf("%[^\n]", str);
    l=length(str);
    printf("Length of the string is %d", l);



    return 0;
}