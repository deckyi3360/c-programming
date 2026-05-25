// implement any five math function
//Deckyi
#include <stdio.h>
#include <math.h>
#include <stdlib.h>   // required for abs()

int main() {
    printf("Square Root = %.2f\n", sqrt(25));
    printf("Power = %.2f\n", pow(2, 3));
    printf("Ceil = %.2f\n", ceil(4.3));
    printf("Floor = %.2f\n", floor(4.7));
    printf("Absolute of -9 = %d\n", abs(-9));  // Now fixed

    return 0;
}