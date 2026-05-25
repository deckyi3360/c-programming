//web to write a recursives number
#include <stdio.h>

int fact(int n);

int main() {
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("Invalid");
    } else {
        printf("Factorial of %d is %d", number, fact(number));
    }

    return 0;
}

int fact(int n) {
    if (n == 0 || n == 1)
        return 1;
    else
        return n * fact(n - 1);
}






