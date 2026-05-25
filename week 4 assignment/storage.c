// program to implement thebstorage class
//Decky
#include <stdio.h>

void function() {
    static int x = 0; 
    x++;
    printf("Static x = %d\n", x);
}

int global = 50;

int main() {
    auto int a = 10;
    register int r = 5;

    printf("Auto variable a = %d\n", a);
    printf("Register variable r = %d\n", r);
    printf("Global variable = %d\n", global);

    function();
    function();
    function();

    return 0;
}