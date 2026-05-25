//Program to Read Array Elements and Print Value with Addresses
//DECKYI TSOMO
#include <stdio.h>
int main() {
    int arr[5], i;
    int *ptr = arr;

    printf("Enter 5 elements: ");
    for (i = 0; i < 5; i++)
        scanf("%d", ptr + i);

    printf("\nValue\tAddress\n");
    for (i = 0; i < 5; i++)
        printf("%d\t%p\n", *(ptr + i), (ptr + i));

    return 0;
}
