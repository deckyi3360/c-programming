//program to add, substract,multiply, anad divide by using function
//decky
#include <stdio.h>

int add(int a, int b){ return a + b; }
int sub(int a, int b){ return a - b; }
int mul(int a, int b){ return a * b; }
float divide(int a, int b){ return (float)a / b; }

int main() {
    int x, y;
    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("Addition = %d\n", add(x,y));
    printf("Subtraction = %d\n", sub(x,y));
    printf("Multiplication = %d\n", mul(x,y));
    printf("Division = %.2f\n", divide(x,y));

    return 0;
}