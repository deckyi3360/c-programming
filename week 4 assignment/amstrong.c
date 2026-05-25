// check amstrong, prime, and natural number
//Decky
#include <stdio.h>
#include <math.h>

int isPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i <= n/2; i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int isArmstrong(int n) {
    int temp = n, sum = 0, digits = 0;
    while (temp != 0) {
        digits++;
        temp /= 10;
    }
    temp = n;
    while (temp != 0) {
        int d = temp % 10;
        sum += pow(d, digits);
        temp /= 10;
    }
    return sum == n;
}

int isNatural(int n) {
    return n > 0;
}

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (isPrime(n)) printf("%d is Prime\n", n);
    if (isArmstrong(n)) printf("%d is Armstrong\n", n);
    if (isNatural(n)) printf("%d is Natural\n", n);

    return 0;
}