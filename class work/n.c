// enter a n number to display a number
#include <stdio.h>
void main(){
    int a [100], n, i;
    printf("how many  number: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("enter a[%d]", i);
        scanf("%d", &a[i]);
    }

for(i = 0; i <=n; i++){
printf("%d\n", a[i]);
    }
    int count;
    if (i%2 == 0, count i)
    {
        printf("%d is even", a[i]);

    }
    else
    {
        printf("%d is odd", a[i]);
    }
    
}