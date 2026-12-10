#include <stdio.h>
#include <math.h>

int main() {
    float u = 10, a = 2, t = 5, b = 4, c = 3, p = 3;
    float V, S, T, H;

    V = u + a * t;
    S = u * t + 0.5 * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("V = %.2f\n", V);
    printf("S = %.2f\n", S);
    printf("T = %.2f\n", T);
    printf("H = %.2f\n", H);

    return 0;
}