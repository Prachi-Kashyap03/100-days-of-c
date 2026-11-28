/*Write a function that accepts a structure as parameter and prints its members.*/
#include <stdio.h>

// Define a structure
struct Student {
    char name[50];
    int roll_no;
    float marks;
};

// Function that accepts a structure as parameter
void display(struct Student s) {
    printf("\n===== STUDENT DETAILS =====\n");
    printf("Name: %s\n", s.name);
    printf("Roll Number: %d\n", s.roll_no);
    printf("Marks: %.2f\n", s.marks);
}

int main() {
    struct Student s;

    // Input student details
    printf("Enter student name: ");
    scanf("%49s", s.name);

    printf("Enter roll number: ");
    scanf("%d", &s.roll_no);

    printf("Enter marks: ");
    scanf("%f", &s.marks);

    // Pass structure to function
    display(s);

    return 0;
}
