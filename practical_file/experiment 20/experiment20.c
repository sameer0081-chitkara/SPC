#include <stdio.h>

long long factorial(int n) {
    long long fact = 1;
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

int isPrime(int n) {
    if (n <= 1)
        return 0;
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int num, x, y;

    printf("Enter a number for factorial: ");
    scanf("%d", &num);
    if (num < 0)
        printf("Factorial is not defined for negative numbers.\n\n");
    else
        printf("Factorial of %d = %lld\n\n", num, factorial(num));

    printf("Enter a number to check prime: ");
    scanf("%d", &num);
    if (isPrime(num))
        printf("%d is a prime number.\n\n", num);
    else
        printf("%d is not a prime number.\n\n", num);

    printf("Enter two numbers to swap: ");
    scanf("%d %d", &x, &y);
    printf("Before swap: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swap : x = %d, y = %d\n", x, y);

    return 0;
}