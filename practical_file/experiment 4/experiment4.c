/*
 * Program: Formatted Input and Output of Student Details
 * Lab: 7-8 (26CSE0105 - Structured Programming Concepts)
 */

#include <stdio.h>

int main() {
    char name[50];
    int age;
    float sub1, sub2, sub3, total, average;

    // Taking user input
    printf("Enter student's full name: ");
    scanf(" %s", name);  // Reads full name including spaces until newline

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter marks in three subjects (separated by space): ");
    scanf("%f %f %f", &sub1, &sub2, &sub3);

    // Calculating total and average for extra clarity
    total = sub1 + sub2 + sub3;
    average = total / 3.0;

    // Printing details in a clean, formatted layout
    printf("\n========================================\n");
    printf("            STUDENT REPORT CARD         \n");
    printf("========================================\n");
    printf("%-15s : %s\n", "Name", name);
    printf("%-15s : %d years\n", "Age", age);
    printf("----------------------------------------\n");
    printf("%-15s : %.2f\n", "Subject 1", sub1);
    printf("%-15s : %.2f\n", "Subject 2", sub2);
    printf("%-15s : %.2f\n", "Subject 3", sub3);
    printf("----------------------------------------\n");
    printf("%-15s : %.2f\n", "Total Marks", total);
    printf("%-15s : %.2f%%\n", "Average", average);
    printf("========================================\n");

    return 0;
}