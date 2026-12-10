#include <stdio.h>

int ext_var = 50;

void demoStorage() {
    auto int a = 1;
    static int s = 1;
    register int r = 10;

    printf("auto: %d, static: %d, register: %d\n", a, s, r);

    a++;
    s++;
}

int main() {
    extern int ext_var;

    printf("extern variable: %d\n\n", ext_var);

    demoStorage();
    demoStorage();
    demoStorage();

    return 0;
}