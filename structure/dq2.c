//Function Pointer for Operation Selection
// Deckyi Tsomo
#include <stdio.h>

int add(int a, int b) { return a + b; }
int subtract(int a, int b) { return a - b; }

int main() {
    int (*operation)(int, int);  // Declare function pointer

    operation = add;
    printf("Addition: %d\n", operation(10, 5));

    operation = subtract;
    printf("Subtraction: %d\n", operation(10, 5));

    return 0;
}
