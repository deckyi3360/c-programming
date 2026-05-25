// swep call-by-references
// decky
#include <stdio.h>

void swapReference(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;
    printf("Before Swap: X=%d Y=%d\n", x, y);
    swapReference(&x, &y);
    printf("After Swap (Call by Reference): X=%d Y=%d", x, y);
    return 0;
}
