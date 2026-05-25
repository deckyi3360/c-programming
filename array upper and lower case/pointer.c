// write a program to input two aand display it sum, product and different by using pointer 
#include <stdio.h>
int main() {
    int x = 500, y = 600, z;
    int *xptr, *yptr;

    xptr = &x;
    yptr = &y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    z = *xptr + *yptr;
    z = (*xptr) * (*yptr);
    z = *xptr - *yptr;

    printf("x = %d, y = %d\n", *xptr, *yptr);
    printf("Sum = %d\n", z);
    printf("Product = %d\n", z);
    printf("Difference = %d\n", z);

    return 0;
}

    


