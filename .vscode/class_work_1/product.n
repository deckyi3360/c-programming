#include <stdio.h>

int main() {
    int n, i;
    long long product = 1;  // use long long for larger results

    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++) {
        product *= i;
    }

    printf("Product of first %d natural numbers = %lld\n", n, product);

    return 0;
}