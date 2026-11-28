/*Use enum to represent menu choices (ADD, SUBTRACT, MULTIPLY) and perform operations using switch.*/
#include <stdio.h>

// Define enumeration
enum Operation
{
    ADD = 1,
    SUBTRACT,
    MULTIPLY
};

int main()
{
    enum Operation choice;
    int a, b, result;

    // Display menu
    printf("----- CALCULATOR MENU -----\n");
    printf("1. ADDITION\n");
    printf("2. SUBTRACTION\n");
    printf("3. MULTIPLICATION\n");

    // Accept user's choice
    printf("Enter your choice: ");
    scanf("%d", (int *)&choice);

    // Accept two numbers
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Perform operation
    switch (choice)
    {
        case ADD:
            result = a + b;
            printf("Sum = %d\n", result);
            break;

        case SUBTRACT:
            result = a - b;
            printf("Difference = %d\n", result);
            break;

        case MULTIPLY:
            result = a * b;
            printf("Product = %d\n", result);
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
