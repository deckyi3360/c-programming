//write a program to input coordinate of two dimensional geometric using structure whose member are x, and y. input two coordinates and find distance between two point and slope of the straight line joining two points.f
#include <stdio.h>
#include <math.h>

struct Point {
    float x;
    float y;
};

int main() {
    struct Point p1, p2;
    float d, m;

    printf("Enter x and y for first point: ");
    scanf("%f %f", &p1.x, &p1.y);

    printf("Enter x and y for second point: ");
    scanf("%f %f", &p2.x, &p2.y);

    d = sqrt( pow((p2.x - p1.x), 2) + pow((p2.y - p1.y), 2) );

    if (p2.x == p1.x) {
        printf("\nSlope: Undefined (vertical line)\n");
    } else {
        m = (p2.y - p1.y) / (p2.x - p1.x);
        printf("\nm: %.2f\n", m);
    }

    printf("Distance between points: %.2f\n", d);

    return 0;
}


