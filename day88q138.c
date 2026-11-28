/*Print all enum names and integer values using a loop.*/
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
    int i;

    // Array containing enum names
    char *roles[] = {"ADMIN", "USER", "GUEST"};

    printf("Enum Names and Their Values:\n\n");

    // Print names and integer values
    for (i = 0; i < 3; i++)
    {
        printf("%s = %d\n", roles[i], i + 1);
    }

    return 0;
}
