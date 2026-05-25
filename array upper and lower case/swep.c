#include <stdio.h>

int main() {
    int x, y, temp;
    int *xptr, *yptr;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    xptr = &x;
    yptr = &y;

    temp = *xptr;
    *xptr = *yptr;
    *yptr = temp;

    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}