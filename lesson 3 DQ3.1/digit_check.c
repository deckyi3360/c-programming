//checks whether a character entered by the user is a digit, uppercase letter, lowercase letter, or a special character
#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    if (ch >= 'A' && ch <= 'Z') {
        printf("The character is an Uppercase letter.\n");
    } 
    else if (ch >= 'a' && ch <= 'z') {
        printf("The character is a Lowercase letter.\n");
    } 
    else if (ch >= '0' && ch <= '9') {
        printf("The character is a Digit.\n");
    } 
    else {
        printf("The character is a Special character.\n");
    }

    return 0;
}