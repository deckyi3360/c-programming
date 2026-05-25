//Pattern Display
//Decky Tsomo
#include <stdio.h>
int main() {
    int i, j;
    for (i = 10; i >= 2; i -= 2) {
        for (j = 10; j > i; j--)
            printf(" ");
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}