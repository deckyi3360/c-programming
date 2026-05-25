// static and globle variable
//Decky
#include <stdio.h>

int global = 100;

void test() {
    static int s = 0;
    s++;
    printf("Static = %d, Global = %d\n", s, global);
}

int main() {
    test();
    test();
    test();
    return 0;
}