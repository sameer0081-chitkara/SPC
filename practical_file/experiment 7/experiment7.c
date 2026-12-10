#include <stdio.h>

int main() {
    int a = 10, b = 5, x;

    printf("--- Arithmetic ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n\n", a % b);

    printf("--- Relational ---\n");
    printf("a > b : %d\n", a > b);
    printf("a == b: %d\n\n", a == b);

    printf("--- Logical ---\n");
    printf("(a > 5 && b < 10): %d\n", (a > 5 && b < 10));
    printf("(a < 5 || b < 10): %d\n", (a < 5 || b < 10));
    printf("!(a == b)        : %d\n\n", !(a == b));

    printf("--- Assignment ---\n");
    x = a;
    x += b;
    printf("x after += b: %d\n\n", x);

    printf("--- Increment / Decrement ---\n");
    printf("++a = %d\n", ++a);
    printf("--b = %d\n\n", --b);

    printf("--- Bitwise ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}