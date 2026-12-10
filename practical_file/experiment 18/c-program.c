#include <stdio.h>

int main() {
    int i;

    for (i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;
        }
        if (i == 7) {
            break;
        }
        printf("%d ", i);
    }

    printf("\n");

    i = 1;
start:
    if (i <= 5) {
        printf("%d ", i);
        i++;
        goto start;
    }

    printf("\n");
    return 0;
}