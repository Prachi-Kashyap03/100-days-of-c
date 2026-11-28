/*Find and print the student with the highest marks.*/
#include <stdio.h>

struct Student {
    char name[50];
    int roll_no;
    float marks;
};

int main() {
    struct Student s[5];
    int i, highest = 0;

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

    // Find the student with highest marks
    for (i = 1; i < 5; i++) {
        if (s[i].marks > s[highest].marks) {
            highest = i;
        }
    }

    // Print the student with highest marks
    printf("\n===== TOPPER DETAILS =====\n");
    printf("Name: %s\n", s[highest].name);
    printf("Roll Number: %d\n", s[highest].roll_no);
    printf("Highest Marks: %.2f\n", s[highest].marks);

    return 0;
}
