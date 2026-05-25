// implement any five string function
//Decky
#include <stdio.h>
#include <string.h>

int main() {
    char str1[50] = "Hello";
    char str2[50] = "World";
    char str3[50];

    printf("Length: %lu\n", strlen(str1));
    printf("Copy: %s\n", strcpy(str3, str1));
    printf("Concatenate: %s\n", strcat(str1, str2));
    printf("Compare: %d\n", strcmp("abc", "abd"));
    printf("Reverse: %s\n", strrev(str2));

    return 0;
}