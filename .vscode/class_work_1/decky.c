#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Display: 1, 4, 9, 16, 25 ... n^2
    printf("\nSeries (a): ");

    i = 1; // initialize i before loop
    while (i <= n) { // loop until i reaches n
        printf("%d ", i * i);
        i++; // increment i
    }

    return 0;
}