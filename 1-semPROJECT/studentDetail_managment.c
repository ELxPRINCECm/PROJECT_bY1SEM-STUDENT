
#include <stdio.h>

struct Student {
    int rollNumber;
    char name[50];
    char city[40];
    float marks;
    char grade;
};

int main(void) {
    struct Student firstStudent;
    struct Student current;
    char choice = 'y';
    int count = 0;

    while (choice == 'y' || choice == 'Y') {
        printf("\n--- Enter Details for Student %d ---\n", count + 1);

        printf("Enter roll number: ");
        if (scanf("%d", &current.rollNumber) != 1) {
            printf("Invalid roll number.\n");
            return 1;
        }

        printf("Enter name (no spaces): ");
        scanf("%49s", current.name);

        printf("Enter city (no spaces): ");
        scanf("%39s", current.city);

        printf("Enter marks: ");
        if (scanf("%f", &current.marks) != 1) {
            printf("Invalid marks.\n");
            return 1;
        }

        printf("Enter grade (single character, e.g., A, B, C): ");
        if (scanf(" %c", &current.grade) != 1) {
            printf("Invalid grade.\n");
            return 1;
        }

        // Save the 1st student's record
        if (count == 0) {
            firstStudent = current;
        }
        count++;

        printf("Add another student? (y/n): ");
        scanf(" %c", &choice);
    }

    if (count > 0) {
        printf("\n--- 1st Student Details ---\n");
        printf("Roll Number : %d\n", firstStudent.rollNumber);
        printf("Name        : %s\n", firstStudent.name);
        printf("City        : %s\n", firstStudent.city);
        printf("Marks       : %.2f\n", firstStudent.marks);
        printf("Grade       : %c\n", firstStudent.grade);
    }

    return 0;
}