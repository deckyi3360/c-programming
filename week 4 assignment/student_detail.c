// get student detail using user define function
//Dekyi
#include <stdio.h>

void getDetails(char name[], int *roll, float *marks) {
    printf("Enter name: ");
    scanf("%s", name);
    printf("Enter roll no: ");
    scanf("%d", roll);
    printf("Enter marks: ");
    scanf("%f", marks);
}

void display(char name[], int roll, float marks) {
    printf("\n--- Student Details ---\n");
    printf("Name: %s\n", name);
    printf("Roll No: %d\n", roll);
    printf("Marks: %.2f\n", marks);
}

int main() {
    char name[20];
    int roll;
    float marks;

    getDetails(name, &roll, &marks);
    display(name, roll, marks);

    return 0;
}