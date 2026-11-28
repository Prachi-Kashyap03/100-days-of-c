/*Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.*/
#include <stdio.h>

// Define enumeration
enum UserRole
{
    ADMIN = 1,
    USER,
    GUEST
};

int main()
{
    enum UserRole role;

    // Display menu
    printf("----- USER ROLES -----\n");
    printf("1. ADMIN\n");
    printf("2. USER\n");
    printf("3. GUEST\n");

    // Accept user choice
    printf("Enter your role: ");
    scanf("%d", (int *)&role);

    // Display message based on role
    switch (role)
    {
        case ADMIN:
            printf("Welcome Admin! Full access granted.\n");
            break;

        case USER:
            printf("Welcome User! Normal access granted.\n");
            break;

        case GUEST:
            printf("Welcome Guest! Limited access granted.\n");
            break;

        default:
            printf("Invalid role selected!\n");
    }

    return 0;
}
