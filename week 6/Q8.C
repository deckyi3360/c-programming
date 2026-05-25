//Program to Count Vowels and Consonants Using Pointer
//DECKYI TSOMO
#include <stdio.h>
int main() {
    char str[100];
    int vowels = 0, consonants = 0;
    char *ptr = str;

    printf("Enter a string: ");
    gets(str);

    while (*ptr != '\0') {
        if ((*ptr >= 'a' && *ptr <= 'z') || (*ptr >= 'A' && *ptr <= 'Z')) {
            char ch = (*ptr >= 'A' && *ptr <= 'Z') ? *ptr + 32 : *ptr;
            if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u')
                vowels++;
            else
                consonants++;
        }
        ptr++;
    }

    printf("Vowels = %d\nConsonants = %d", vowels, consonants);
    return 0;
}
