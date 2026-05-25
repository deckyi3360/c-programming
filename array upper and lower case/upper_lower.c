// write a program to change all the uper case to lower case letter
#include <stdio.h>

int main() {
    char a[100];
    int i = 0;
    char ch;

    printf("Enter a string: ");

    while ((ch = getchar()) != '\n') {
        if (ch >= 'A' && ch <= 'Z') {
            ch = ch + 32;
        }
        a[i] = ch;
        i++;
    }

    a[i] = '\0';

    printf("String in lowercase: %s", a);

    return 0;
}