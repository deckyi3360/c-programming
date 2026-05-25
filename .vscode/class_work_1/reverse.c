// write a program to display reverse the number 
#include <stdio.h>

int main() {
    int num, reversed = 0, remainder;

    printf("Enter a number: ");
    scanf("%d", &num);  // Use & to read input into variable

    while (num != 0) {
        remainder = num % 10;               // Get last digit
        reversed = reversed * 10 + remainder; // Build reversed number
        num = num / 10;                     // Remove last digit
    }

    printf("Reversed number: %d\n", reversed);

    return 0;
}