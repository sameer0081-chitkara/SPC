
// 1. Preprocessor directive to include standard input/output library
#include <stdio.h>

// 2. Preprocessor directives (#define) to create object-like macros (constants)
#define PI 3.14159
#define UNIVERSITY "Chitkara University"

// 3. Function-like macro to calculate the area of a circle
#define CIRCLE_AREA(r) (PI * (r) * (r))

int main() {
    // Single-line comment: Declaring variables
    float radius = 5.0;
    float area;

    /* 
     * Multi-line comment:
     * The preprocessor replaces PI and CIRCLE_AREA(radius) with their 
     * defined values before the actual compilation begins.
     */
    area = CIRCLE_AREA(radius);

    // Printing the results using the defined macros
    printf("Welcome to %s!\n", UNIVERSITY);
    printf("Value of PI constant: %.5f\n", PI);
    printf("Area of circle with radius %.2f is: %.2f\n", radius, area);

    // Demonstrating the effect of commenting out code:
    // printf("This line is ignored by the compiler and will not execute.\n");

    return 0;
}