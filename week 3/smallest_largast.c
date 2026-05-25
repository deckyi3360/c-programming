//Largest and Smallest Number with Even/Odd Check
//Decky Tsomo
#include <stdio.h>
int main() {
    int a, b, c, largest, smallest;
    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a >= b && a >= c)
        largest = a;
    else if (b >= a && b >= c)
        largest = b;
    else
        largest = c;

    if (a <= b && a <= c)
        smallest = a;
    else if (b <= a && b <= c)
        smallest = b;
    else
        smallest = c;

    printf("Largest = %d\nSmallest = %d\n", largest, smallest);
    printf("%s\n", (largest % 2 == 0) ? "Largest is even" : "Largest is odd");
    printf("%s\n", (smallest % 2 == 0) ? "Smallest is even" : "Smallest is odd");
    return 0;
}