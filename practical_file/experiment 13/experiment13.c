#include <stdio.h>

int main() {
    int num, count = 0, reverse = 0, rem;

    printf("Enter a number: ");
    scanf("%d", &num);

    while (num != 0) {
        rem = num % 10;
        reverse = reverse * 10 + rem;
        count++;
        num /= 10;
    }

    printf("Total digits: %d\n", count);
    printf("Reversed number: %d\n", reverse);

    return 0;
}