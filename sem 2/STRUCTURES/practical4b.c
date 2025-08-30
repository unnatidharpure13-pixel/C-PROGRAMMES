#include <stdio.h>
enum month
 { JANUARY = 1, FEBRUARY, MARCH, APRIL, MAY, JUNE, JULY, AUGUST, SEPTEMBER, OCTOBER, 
    NOVEMBER, DECEMBER };
int main()
{
    enum month selected_month;
    int year;
    // Get user input for month 
    printf("Enter a month number (1-12): ");
    scanf("%d", &selected_month);
    // Calculate and print the number of days
    switch (selected_month)
    {
           case JANUARY:
           case MARCH:
           case MAY:
           case JULY:
           case AUGUST:
           case OCTOBER:
           case DECEMBER:
            printf("The month has 31 days.\n");
            break;
           case APRIL:
           case JUNE:
           case SEPTEMBER:
           case NOVEMBER:
             printf("The month has 30 days.\n");
             break;
           case FEBRUARY:
             printf("The month has 28 days.\n");
           default:
             printf("Invalid month number.\n");
    }
    return 0;
}
