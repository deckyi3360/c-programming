//swep integer swep-by-value
#include <stdio.h>

void swapValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    printf("After swapping (Call by Value): A=%d B=%d\n", a, b);
}

int main() {
    int x = 10, y = 20;
    printf("Before Swap: X=%d Y=%d\n", x, y);
    swapValue(x, y);
    printf("After Swap in Main: X=%d Y=%d\n", x, y);
    return 0;
}