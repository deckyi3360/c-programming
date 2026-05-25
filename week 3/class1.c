// write a program to input a number make a febonacci which return 1 else 0 
#include <stdio.h>

// Function to check if number is Fibonacci
int fibonacci(int n) {
    int a = 0, b = 1, c;

    if (n == 0 || n == 1)
        return 1;  // 0 and 1 are Fibonacci numbers

    c = a + b;
    while (c <= n) {
        if (c == n)
            return 1;  // Found in Fibonacci series
        a = b;
        b = c;
        c = a + b;
    }
    return 0;  // Not a Fibonacci number
}

void main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    if (fibonacci(num) == 1) {
        printf("%d is a Fibonacci number.\n", num);
    } 
    else {
        printf("%d is not a Fibonacci number.\n", num);
    }
}