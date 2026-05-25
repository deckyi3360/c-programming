#include <stdio.h>

int main() {
    int num;
    printf("Enter a positive number: ");
    scanf("%d", &num);

    while (num <= 0) {
        printf("Invalid! Enter a positive number: ");
        scanf("%d", &num);
    }

    printf("You entered a valid positive number: %d\n", num);
    return 0;
}