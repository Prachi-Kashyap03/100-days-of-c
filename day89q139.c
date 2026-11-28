/*Show that enums store integers by printing assigned values.*/
#include <stdio.h>

// Define enumeration
enum Number
{
    ONE = 10,
    TWO = 20,
    THREE = 30,
    FOUR = 40
};

int main()
{
    enum Number n;

    n = ONE;
    printf("Value of ONE = %d\n", ONE);

    n = TWO;
    printf("Value of TWO = %d\n", TWO);

    n = THREE;
    printf("Value of THREE = %d\n", THREE);

    n = FOUR;
    printf("Value of FOUR = %d\n", FOUR);

    printf("\nEnum variable n = %d\n", n);

    return 0;
}
