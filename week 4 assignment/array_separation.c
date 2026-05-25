#include <stdio.h>

int main() {
    int a[100], arraye[100], arrayo[100], n;
    int counte = 0, counto = 0;
    int i;

    printf("how many numbers: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("enter a[%d]", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (a[i] % 2 == 0) {
            arraye[counte] = a[i];
            counte++;
        } else {
            arrayo[counto] = a[i];
            counto++;
        }
    }

    printf("Even numbers:\n");
    for (i = 0; i < counte; i++) {
        printf("%d ", arraye[i]);
    }

    printf("\nOdd numbers:\n");
    for (i = 0; i < counto; i++) {
        printf("%d ", arrayo[i]);
    }

    return 0;
}