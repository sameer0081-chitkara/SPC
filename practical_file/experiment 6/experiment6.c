#include <stdio.h>

int main() {
    int a = 15, b = 4;
    float f = 12.5;
    double d = 45.6789;
    char c = 'A';
    short int s = 10;
    long int l = 100000;
    unsigned int u = 25;

    printf("Size of int: %zu bytes\n", sizeof(a));
    printf("Size of float: %zu bytes\n", sizeof(f));
    printf("Size of double: %zu bytes\n", sizeof(d));
    printf("Size of char: %zu byte\n", sizeof(c));
    printf("Size of short int: %zu bytes\n", sizeof(s));
    printf("Size of long int: %zu bytes\n", sizeof(l));
    printf("Size of unsigned int: %zu bytes\n\n", sizeof(u));

    printf("Addition (a + b): %d\n", a + b);
    printf("Subtraction (a - b): %d\n", a - b);
    printf("Multiplication (a * b): %d\n", a * b);
    printf("Division (a / b): %d\n", a / b);
    printf("Modulus (a %% b): %d\n", a % b);

    return 0;
}