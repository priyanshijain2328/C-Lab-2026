#include <stdio.h>

int main()
{
    int h, m, s;
    printf("Enter time in hours, minutes and seconds:");
    scanf("%d %d %d", &h, &m, &s);

    int seconds = h * 3600 + m * 60 + s;
    printf("Total seconds=%d", seconds);

    return 0;
}