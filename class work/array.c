// to check the numer in array is even or odd
#include <stdio.h>

int main() {
    int a[100], n, i;
    int even = 0, odd = 0;

    printf("How many numbers: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter a[%d]: ", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }

    printf("\nTotal even numbers: %d\n", even);
    printf("Total odd numbers: %d\n", odd);

    return 0;
}