#include <stdio.h>

int main() {
    int a[5] = {12, 15, 7, 200, 3};
    int b[5];
    int m, n;

    n = 5;
    m = n - 1;

    for (int i = 0; i < n; i++) {
        b[i] = a[m];
        m--;
    }

    for (int i = 0; i < n; i++) {
        printf("%d ", b[i]);
    }

    return 0;
}