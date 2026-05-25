//Copy One Array to Another Using Pointer
//DECKYI TSOMO
#include <stdio.h>
int main() {
    int a[5], b[5], i;
    int *ptr1 = a, *ptr2 = b;

    printf("Enter 5 elements: ");
    for (i = 0; i < 5; i++)
        scanf("%d", ptr1 + i);

    for (i = 0; i < 5; i++)
        *(ptr2 + i) = *(ptr1 + i);

    printf("Copied Array: ");
    for (i = 0; i < 5; i++)
        printf("%d ", b[i]);

    return 0;
}
