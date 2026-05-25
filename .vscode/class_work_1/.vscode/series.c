// program to display series
//program to display n square
#include <stdio.h>
void main () {
    int n, i;
    printf("enter the value of n: ");
    scanf("%d", &n);
    // 1, 2, 4, 8, 25....n^2
    printf("\nSeries (a): ");
    for (i = 1; i >= 1; i++)
    {
        printf("%d", i*i);
    }
}