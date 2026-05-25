#include <stdio.h>

int main() {
    int a[100], b[100], n, temp, i, j;

    printf("How many numbers: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
        b[i] = a[i];
    }

    // Ascending order
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1 - i; j++) {
            if(a[j] > a[j + 1]) {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    // Descending order
    for(i = 0; i < n - 1; i++) {
        for(j = 0; j < n - 1 - i; j++) {
            if(b[j] < b[j + 1]) {
                temp = b[j];
                b[j] = b[j + 1];
                b[j + 1] = temp;
            }
        }
    }

    printf("Ascending order: ");
    for(i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    printf("\nDescending order: ");
    for(i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}
