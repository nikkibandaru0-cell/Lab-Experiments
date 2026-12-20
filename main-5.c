#include <stdio.h>

#define PI 3.14

#define AREA(r) (PI * (r) * (r))

#define PERIMETER(l, b) (2 * ((l) + (b)))

int main()

{

    float radius, length, breadth;

    printf("Enter radius of circle: ");

    scanf("%f", &radius);

    printf("Area of circle = %.2f\n", AREA(radius));

    printf("Enter length and breadth of rectangle: ");

    scanf("%f %f", &length, &breadth);

    printf("Perimeter of rectangle = %.2f\n",

           PERIMETER(length, breadth));

    return 0;

}