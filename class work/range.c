//WAP to enter lower and upper range and send to user defined funtion and generate fibonacci series between that range. Using Function
#include <stdio.h>
void fibonacciRange(int lower, int upper) {
    int a = 0, b = 1, c;

    printf("Fibonacci numbers between %d and %d are:\n", lower, upper);

    while (a <= upper) {
        if (a >= lower)
            printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");
}

int main() {
    int lower, upper;

    printf("Enter lower range: ");
    scanf("%d", &lower);

    printf("Enter upper range: ");
    scanf("%d", &upper);

    if (lower > upper || lower < 0) {
        printf("Invalid range! Please enter valid positive numbers.\n");
        return 0;
    }

    fibonacciRange(lower, upper);

    return 0;
}