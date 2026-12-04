#include <stdio.h>
int vowel(char ch){
    if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U'){
        return 0;
    }
else 
return 1;
}

int main()
{
    char ch;
    int r;
    printf("Enter the character\n");
    scanf("%c", &ch);
   r= vowel(ch);
   if(r==0)
   printf("The given character is vowel\n");
   else if(r==1)
   printf("The given character is not vowel");


    return 0;
}