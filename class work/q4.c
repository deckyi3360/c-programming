// Function to Find Maximum Between Two Numbers
//Decky Tsomo
#include <stdio.h>

int maximum(int a, int b) {
    if (a > b)
        return a;
    else
        return b;
}

int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);   

    printf("Maximum is %d\n", maximum(x, y));  

    return 0;
}
