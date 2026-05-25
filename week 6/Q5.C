//, Program to Add Two 2×2 Matrices Using Pointer
//DECKYI TSOMO
#include <stdio.h>
int main() {
    int a[2][2], b[2][2], c[2][2];
    int *p = &a[0][0], *q = &b[0][0], *r = &c[0][0];
    int i;

    printf("Enter 4 elements for Matrix A: ");
    for (i = 0; i < 4; i++)
        scanf("%d", p + i);

    printf("Enter 4 elements for Matrix B: ");
    for (i = 0; i < 4; i++)
        scanf("%d", q + i);

    for (i = 0; i < 4; i++)
        *(r + i) = *(p + i) + *(q + i);

    printf("Matrix Addition Result:\n");
    for (i = 0; i < 4; i++) {
        printf("%d ", *(r + i));
        if (i == 1) printf("\n");
    }

    return 0;
}
