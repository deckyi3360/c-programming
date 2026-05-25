#include <stdio.h>

int main() {
    int i, j, num = 1;

    for (i = 1; i <= 4; i++) {       // 4 rows in total
        for (j = 1; j <= i; j++) {   // increasing pattern
            printf("%d", num);       // print number
            num += 2;                // increment by 2 each time
            
            if (j < i) {             // print 'a' after number except at end of row
                printf(" a ");
            }
        }
        printf("\n");                // new line after each row
    }

    return 0;
}