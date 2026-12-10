#include <stdio.h>

int global_var = 100;

void showScope() {
    int local_var = 50;
    printf("Inside function - Global: %d, Local: %d\n", global_var, local_var);
}

int main() {
    int age = 20;
    float marks = 85.5;
    char grade = 'A';
    const int MAX_MARKS = 100;

    printf("Age: %d\n", age);
    printf("Marks: %.1f\n", marks);
    printf("Grade: %c\n", grade);
    printf("Max Marks: %d\n\n", MAX_MARKS);

    printf("Inside main - Global: %d\n", global_var);
    showScope();

    return 0;
}