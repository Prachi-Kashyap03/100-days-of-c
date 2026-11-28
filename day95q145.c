/*Return a structure containing top student's details from a function.*/
#include <stdio.h>

// Define structure
struct Student {
    char name[50];
    int roll_no;
    float marks;
};

// Function to find and return the topper
struct Student findTopper(struct Student s[], int n) {
    int i, highest = 0;

    for (i = 1; i < n; i++) {
        if (s[i].marks > s[highest].marks) {
            highest = i;
        }
    }

    // Return the complete structure
    return s[highest];
}

int main() {
    struct Student s[5];
    struct Student topper;
    int i;

    // Input details of 5 students
    for (i = 0; i < 5; i++) {
        printf("\nEnter details of student %d\n", i + 1);

        printf("Enter name: ");
        scanf("%49s", s[i].name);

        printf("Enter roll number: ");
        scanf("%d", &s[i].roll_no);

        printf("Enter marks: ");
        scanf("%f", &s[i].marks);
    }

    // Receive the returned structure
    topper = findTopper(s, 5);

    // Display topper's details
    printf("\n===== TOP STUDENT DETAILS =====\n");
    printf("Name: %s\n", topper.name);
    printf("Roll Number: %d\n", topper.roll_no);
    printf("Marks: %.2f\n", topper.marks);

    return 0;
}
