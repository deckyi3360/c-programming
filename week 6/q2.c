//Program to Compare Two Strings Using Pointer
//Deckyi Tsomo
#include <stdio.h>

int compare(char *str1, char *str2) {
    while (*str1 && *str2) {
        if (*str1 != *str2)
            return 0;
        str1++;
        str2++;
    }
    return (*str1 == '\0' && *str2 == '\0');
}

int main() {
    char str1[50], str2[50];
    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);

    if (compare(str1, str2))
        printf("Strings are Equal.");
    else
        printf("Strings are Not Equal.");
    return 0;
}
