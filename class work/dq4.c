// Function to Find Square of a Number
// Decky Tsomo
#include <stdio.h>
int square(int n ){
    return n * n;
}
int main(){
    int n;
    printf("enter a numner: ");
    scanf("%d", &n);

printf("square of %d is %d\n", n, square(n));
return 0;
}