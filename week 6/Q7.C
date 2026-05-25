//. Program to Find Biggest Among Three Numbers Using Pointer
// DECKYI TSOMO
#include <stdio.h>
int main() {
    int a, b, c, *p1 = &a, *p2 = &b, *p3 = &c;

    printf("Enter three numbers: ");
    scanf("%d %d %d", p1, p2, p3);

    if (*p1 > *p2 && *p1 > *p3)
        printf("Biggest = %d", *p1);
    else if (*p2 > *p1 && *p2 > *p3)
        printf("Biggest = %d", *p2);
    else
        printf("Biggest = %d", *p3);

    return 0;
}
