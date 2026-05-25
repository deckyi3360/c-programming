// without using standard library function palendrom 
#include <stdio.h>
int main(){
    char ch;
    char a[100];
    int i = 0, j, flag = 1;
    printf("Enter a string: ");
    while ((ch = getchar()) != '\n') {
        a[i] = ch;
        i++;
    }
    a[i] = '\0';

    j = i - 1;
    i = 0;

    while (i < j) {
        if (a[i] != a[j]) {
            flag = 0;
            break;
        }
        i++;
        j--;
    }

    if (flag == 1)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}