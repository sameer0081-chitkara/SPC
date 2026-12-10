#include <stdio.h>

int main() {
    int n, i;
    float marks[100], total = 0, avg, highest, lowest;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i];
    }

    highest = marks[0];
    lowest = marks[0];

    for (i = 1; i < n; i++) {
        if (marks[i] > highest)
            highest = marks[i];
        if (marks[i] < lowest)
            lowest = marks[i];
    }

    avg = total / n;

    printf("\nTotal Marks: %.2f\n", total);
    printf("Average Marks: %.2f\n", avg);
    printf("Highest Marks: %.2f\n", highest);
    printf("Lowest Marks: %.2f\n", lowest);

    return 0;
}