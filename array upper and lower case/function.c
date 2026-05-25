// input array in function  using poiinter 
#include <stdio.h>

void inputArray(int *ptr, int n) {
    printf("Enter %d elements:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", ptr + i);
    }
}

void displayArray(int *ptr, int n) {
    printf("Array elements:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", *(ptr + i));
    }
}

int main() {
    int n;
    printf("Enter size of array (max 5): ");
    scanf("%d", &n);

    int a[5];     
    int *ptr = a;  
    inputArray(ptr, n);
    displayArray(ptr, n);

    return 0; 
}     