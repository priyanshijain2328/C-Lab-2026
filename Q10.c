#include <stdio.h>

int main()
{
    int P, C, M, E;
    printf("enter the marks of each subjects");
    scanf("%d %d %d %d", &P, &C, &M, &E);
    int mark=(M+P+C)/2+E;
    printf("The cutoff marks of a student is %d\n", mark);

    return 0;
}