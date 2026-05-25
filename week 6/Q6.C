//Program to Use Pointer as Function Argument
// DECKYI TSOMO
#include <stdio.h>

void square(int *num) {
    *num = (*num) * (*num);
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    square(&n);
    printf("Square = %d", n);
    return 0;
}
