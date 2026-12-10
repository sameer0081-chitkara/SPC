#include <stdio.h>

int main() {
    int a = 15, b = 28, c = 12, max;

    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, and %d is: %d\n\n", a, b, c, max);

    int num = 65;
    float f = 9.75;
    char ch = 'B';

    printf("int %d to float: %.2f\n", num, (float)num);
    printf("int %d to char : %c\n", num, (char)num);
    printf("float %.2f to int: %d\n", f, (int)f);
    printf("char '%c' to int : %d\n", ch, (int)ch);

    return 0;
}