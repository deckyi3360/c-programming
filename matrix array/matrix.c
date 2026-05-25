//matrix array to add
#include <stdio.h>

int main() {
    int m1[10][10], m2[10][10], m3[10][10];
    int r1, c1, r2, c2;
    int i, j;

    printf("Enter rows and columns for matrix 1: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter elements of matrix 1:\n");
    for(i = 0; i < r1; i++) {
        for(j = 0; j < c1; j++) {
            scanf("%d", &m1[i][j]);
        }
    }

    printf("Enter rows and columns for matrix 2: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter elements of matrix 2:\n");
    for(i = 0; i < r2; i++) {
        for(j = 0; j < c2; j++) {
            scanf("%d", &m2[i][j]);
        }
    }

    if(r1 != r2 || c1 != c2) {
        printf("Different order matrices: can't add\n");
        return 0;
    }

    for(i = 0; i < r1; i++) {
        for(j = 0; j < c1; j++) {
            m3[i][j] = m1[i][j] + m2[i][j];
        }
    }

    printf("Resultant Matrix After Addition:\n");
    for(i = 0; i < r1; i++) {
        for(j = 0; j < c1; j++) {
            printf("%d\t", m3[i][j]);
        }
        printf("\n");
    }

    return 0;
}