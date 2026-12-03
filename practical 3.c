// Program to demonstrate macros and preprocessor directives

#include <stdio.h>    // Header file

#define PI 3.14       // Define constant
#define AGE 18        // Define constant

int main()
{
    float radius = 5;
    float area;

    // Calculate area of circle
    area = PI * radius * radius;

    printf("Value of PI = %.2f\n", PI);
    printf("Age = %d\n", AGE);
    printf("Radius = %.2f\n", radius);
    printf("Area of Circle = %.2f\n", area);

    /*
       This is a multi-line comment.
       Comments are ignored by the compiler.
    */

    return 0;
}
