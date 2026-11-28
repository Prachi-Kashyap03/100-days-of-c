/*Create an enum for months and print how many days each month has.*/
#include <stdio.h>

enum Months
{
    JANUARY,
    FEBRUARY,
    MARCH,
    APRIL,
    MAY,
    JUNE,
    JULY,
    AUGUST,
    SEPTEMBER,
    OCTOBER,
    NOVEMBER,
    DECEMBER
};

int main()
{
    enum Months month;
    int days;

    for (month = JANUARY; month <= DECEMBER; month++)
    {
        switch (month)
        {
            case JANUARY:
                days = 31;
                printf("January");
                break;

            case FEBRUARY:
                days = 28;
                printf("February");
                break;

            case MARCH:
                days = 31;
                printf("March");
                break;

            case APRIL:
                days = 30;
                printf("April");
                break;

            case MAY:
                days = 31;
                printf("May");
                break;

            case JUNE:
                days = 30;
                printf("June");
                break;

            case JULY:
                days = 31;
                printf("July");
                break;

            case AUGUST:
                days = 31;
                printf("August");
                break;

            case SEPTEMBER:
                days = 30;
                printf("September");
                break;

            case OCTOBER:
                days = 31;
                printf("October");
                break;

            case NOVEMBER:
                days = 30;
                printf("November");
                break;

            case DECEMBER:
                days = 31;
                printf("December");
                break;
        }

        printf(" = %d days\n", days);
    }

    return 0;
}
