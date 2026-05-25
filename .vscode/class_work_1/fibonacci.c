//write a program display fibonacci series up to nth term 
#include <stdio.h>

int main() {
    int n, first = 0, second = 1, next, i = 1; // initialize i to 1

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    printf("Fibonacci Series: ");

    while (i <= n) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
        i++;
    }

    return 0;
}