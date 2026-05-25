// calling one user define fuction from anathor 
//Deckyi
#include <stdio.h>

int square(int n) {
    return n * n;
}

void displaySquare(int x) {
    int result = square(x);
    printf("Square = %d\n", result);
}

int main() {
    displaySquare(5);
    return 0;
}