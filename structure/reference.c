////write a program to input three coordinates of triangle and display perimeter and area. coordinates of triangle should be stored by using structures. ther should be different function to calculate distance, area, and perimeter. main function should only input the coordinates and display perimeter and area .
#include <stdio.h>
#include <math.h>

struct Point{
    float x;
    float y;
};

float distance(struct Point a, struct Point b) {
    return sqrt(pow(b.x - a.x, 2) + pow(b.y - a.y, 2));
}

float calculatePerimeter(float d1, float d2, float d3) {
    return d1 + d2 + d3;
}

float calculateArea(float d1, float d2, float d3) {
    float s = (d1 + d2 + d3) / 2;
    return sqrt(s * (s - d1) * (s - d2) * (s - d3));
}

int main() {
    struct Point *ptr, A, B, C;
    float d1, d2, d3, perimeter, area;

    printf("Enter coordinates of Point A (x y): ");
    scanf("%f %f", &(*ptr).x, &(*ptr).y);

    printf("Enter coordinates of Point B (x y): ");
    scanf("%f %f", &B.x, &B.y);

    printf("Enter coordinates of Point C (x y): ");
    scanf("%f %f", &C.x, &C.y);

    d1 = distance(A, B);
    d2 = distance(B, C);
    d3 = distance(C, A);

    perimeter = calculatePerimeter(d1, d2, d3);
    area = calculateArea(d1, d2, d3);

    printf("\nPerimeter of the Triangle = %.2f", perimeter);
    printf("\nArea of the Triangle = %.2f", area);

    return 0;
}
