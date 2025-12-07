#include <stdio.h>

#define PI 3.14159265358979323846


#define CIRCLE_AREA(r)    ( (PI) * (r) * (r) )


#define CIRCLE_CIRCUM(r)   ( 2 * (PI) * (r) )


double area_of_circle(double r);
double circumference_of_circle(double r);

int main(void) {
    double radius;
    printf("Enter radius of circle: ");
    if (scanf("%lf", &radius) != 1) {
        printf("Invalid input.\n");
        return 1;
    }
    if (radius < 0) {
        printf("Radius cannot be negative.\n");
        return 1;
    }


    double a1 = area_of_circle(radius);
    double c1 = circumference_of_circle(radius);

    printf("Using functions:\n");
    printf("  Area = %.6f\n", a1);
    printf("  Circumference = %.6f\n", c1);


    double a2 = CIRCLE_AREA(radius);
    double c2 = CIRCLE_CIRCUM(radius);

    printf("Using macros:\n");
    printf("  Area = %.6f\n", a2);
    printf("  Circumference = %.6f\n", c2);

    return 0;
}

double area_of_circle(double r) {
    return PI * r * r;
}

double circumference_of_circle(double r) {
    return 2 * PI * r;
}

