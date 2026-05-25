//Program to Change Value of a Constant Integer Using Pointer
//DECKYI TSOMO
#include <stdio.h>
int main() {
    const int num = 10;
    int *ptr;

    ptr = (int*)&num;
    *ptr = 20;

    printf("Original Const Value Changed to = %d", num);
    return 0;
}
