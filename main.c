/*
 * ====================================================================
 *  PROJECT : Day and Date Finder
 *  LANGUAGE: C
 *
 *  FEATURES:
 *      1. Check Valid Date
 *      2. Find Day of a Date
 *      3. Check Leap Year
 *      4. Days in a Month
 *      5. Date Difference
 *      6. Show Calendar
 *      7. Exit
 *
 *  LOGIC USED:
 *      - Leap year rule: divisible by 400, OR divisible by 4 but not by 100.
 *      - Day of week: count total days from 01/01/0001 (a Monday) up to the
 *        given date, then take (total days % 7).
 *            0 = Sunday, 1 = Monday, ... 6 = Saturday
 * ====================================================================
 */

#include <stdio.h>

int main()
{
    int choice;     /* stores the menu option selected by the user */

    /* The menu keeps repeating until the user chooses option 7 (Exit) */
    do
    {
        /* ---------------------- MAIN MENU ---------------------- */
        printf("=======================================================================\n");
        printf("                   DAY AND DATE FINDER\n ");
        printf("=======================================================================\n");

        printf("\n1. Check Valid Date\n");
        printf("2. Find Day of a Date\n");
        printf("3. Check Leap Year\n");
        printf("4. Days in a Month\n");
        printf("5. Date Difference\n");
        printf("6. Show Calendar\n");
        printf("7. Exit\n");

        printf("\nEnter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
            /* ============================================================
             * CASE 1: CHECK VALID DATE
             * Checks whether the entered day, month and year form a
             * real calendar date.
             * ============================================================ */
            case 1:
            {
                int day, month, year;

                /* Take the date as input */
                printf("Enter day (DD) : ");
                scanf("%d", &day);
                printf("Enter month (MM): ");
                scanf("%d", &month);
                printf("Enter year(YYYY): ");
                scanf("%d", &year);

                /* Month must be between 1 and 12, and day cannot be less than 1 */
                if (month < 1 || month > 12)
                    printf("Invalid date\n\n");
                else if (day < 1)
                    printf("Invalid date\n\n");

                /* February: 29 days in a leap year, otherwise 28 days */
                else if (month == 2)
                {
                    if (year % 400 == 0 ||
                        (year % 4 == 0 && year % 100 != 0))
                    {
                        /* Leap year */
                        if (day <= 29)
                            printf("%d/%d/%d is a valid Date\n\n",
                                   day, month, year);
                        else
                            printf("Invalid Date\n\n");
                    }
                    else
                    {
                        /* Non-leap year */
                        if (day <= 28)
                            printf("%d/%d/%d is a valid Date\n\n",
                                   day, month, year);
                        else
                            printf("Invalid Date\n\n");
                    }
                }

                /* April, June, September and November have 30 days */
                else if (month == 4 || month == 6 ||
                         month == 9 || month == 11)
                {
                    if (day <= 30)
                        printf("%d/%d/%d is a Valid Date\n\n",
                               day, month, year);
                    else
                        printf("Invalid Date\n\n");
                }

                /* All remaining months have 31 days */
                else
                {
                    if (day <= 31)
                        printf("%d/%d/%d is a Valid Date\n\n",
                               day, month, year);
                    else
                        printf("Invalid Date\n\n");
                }
                break;
            }

            /* ============================================================
             * CASE 2: FIND DAY OF A DATE
             * Counts the total days from 01/01/0001 to the given date and
             * uses (total % 7) to find the day of the week.
             * ============================================================ */
            case 2:
            {
                int day, month, year;

                /* Take the date as input */
                printf("Enter day (DD) : ");
                scanf("%d", &day);
                printf("Enter month (MM): ");
                scanf("%d", &month);
                printf("Enter year(YYYY): ");
                scanf("%d", &year);

                int totalDays = 0;      /* total days counted from year 1 */

                /* Step 1: add the days of all complete years before 'year' */
                for (int y = 1; y < year; y++)
                {
                    if (y % 400 == 0 ||
                        (y % 4 == 0 && y % 100 != 0))
                        totalDays += 366;   /* leap year */
                    else
                        totalDays += 365;   /* normal year */
                }

                /* Number of days in each month (February taken as 28) */
                int daysInMonth[] =
                    {31, 28, 31, 30, 31, 30,
                     31, 31, 30, 31, 30, 31};

                /* Step 2: add the days of all complete months before 'month' */
                for (int m = 1; m < month; m++)
                {
                    totalDays += daysInMonth[m - 1];

                    /* Add 1 extra day for February of a leap year */
                    if (m == 2 &&
                        (year % 400 == 0 ||
                         (year % 4 == 0 && year % 100 != 0)))
                        totalDays += 1;
                }

                /* Step 3: add the days of the current month */
                totalDays += day;

                /* Step 4: remainder after dividing by 7 gives the weekday */
                int dayNumber = totalDays % 7;

                if (dayNumber == 0)
                    printf("Sunday");
                else if (dayNumber == 1)
                    printf("Monday");
                else if (dayNumber == 2)
                    printf("Tuesday");
                else if (dayNumber == 3)
                    printf("Wednesday");
                else if (dayNumber == 4)
                    printf("Thursday");
                else if (dayNumber == 5)
                    printf("Friday");
                else
                    printf("Saturday");
                break;
            }

            /* ============================================================
             * CASE 3: CHECK LEAP YEAR
             * ============================================================ */
            case 3:
            {
                int year;

                printf("Enter year : ");
                scanf("%d", &year);

                if (year % 400 == 0)            /* divisible by 400 -> leap year */
                    printf("%d this is a Leap year\n", year);
                else if (year % 100 == 0)       /* century year not divisible by 400 */
                    printf("%d this is not a Leap year\n", year);
                else if (year % 4 == 0)         /* divisible by 4 -> leap year */
                    printf("%d this is a Leap year\n", year);
                else                            /* all other years */
                    printf("%d this is not a Leap year\n", year);
                break;
            }

            /* ============================================================
             * CASE 4: DAYS IN A MONTH
             * Displays the number of days in the given month and year.
             * ============================================================ */
            case 4:
            {
                int month, year;

                printf("Enter month (MM): ");
                scanf("%d", &month);
                printf("Enter year (YYYY): ");
                scanf("%d", &year);

                /* February depends on whether the year is a leap year */
                if (month == 2)
                {
                    if (year % 400 == 0 ||
                        (year % 4 == 0 && year % 100 != 0))
                        printf("February has 29 days");
                    else
                        printf("February has 28 days");
                }
                /* April, June, September and November have 30 days */
                else if (month == 4 || month == 6 ||
                         month == 9 || month == 11)
                    printf("This month has 30 days");
                /* Remaining valid months have 31 days */
                else if (month >= 1 && month <= 12)
                    printf("This month has 31 days");
                /* Month number is outside 1 to 12 */
                else
                    printf("Invalid month");
                break;
            }

            /* ============================================================
             * CASE 5: DATE DIFFERENCE
             * Finds the number of days between two dates by converting
             * each date into "total days since 01/01/0001".
             * ============================================================ */
            case 5:
            {
                int day1, month1, year1;    /* first date  */
                int day2, month2, year2;    /* second date */

                /* Input of the first date */
                printf("Enter first date:\n");
                printf("Enter day (DD): ");
                scanf("%d", &day1);
                printf("Enter month (MM): ");
                scanf("%d", &month1);
                printf("Enter year (YYYY): ");
                scanf("%d", &year1);

                /* Input of the second date */
                printf("\nEnter second date:\n");
                printf("Enter day (DD): ");
                scanf("%d", &day2);
                printf("Enter month (MM): ");
                scanf("%d", &month2);
                printf("Enter year (YYYY): ");
                scanf("%d", &year2);

                int totalDays1 = 0, totalDays2 = 0;     /* total days of each date */

                /* ---- Total days of the FIRST date ---- */

                /* Add the days of all complete years before year1 */
                for (int y = 1; y < year1; y++)
                {
                    if (y % 400 == 0 ||
                        (y % 4 == 0 && y % 100 != 0))
                        totalDays1 += 366;
                    else
                        totalDays1 += 365;
                }

                int daysInMonth1[] =
                    {31, 28, 31, 30, 31, 30,
                     31, 31, 30, 31, 30, 31};

                /* Add the days of all complete months before month1 */
                for (int m = 1; m < month1; m++)
                {
                    totalDays1 += daysInMonth1[m - 1];

                    /* Extra day for February of a leap year */
                    if (m == 2 &&
                        (year1 % 400 == 0 ||
                         (year1 % 4 == 0 && year1 % 100 != 0)))
                        totalDays1++;
                }
                totalDays1 += day1;     /* add the days of the current month */

                /* ---- Total days of the SECOND date ---- */

                /* Add the days of all complete years before year2 */
                for (int y = 1; y < year2; y++)
                {
                    if (y % 400 == 0 ||
                        (y % 4 == 0 && y % 100 != 0))
                        totalDays2 += 366;
                    else
                        totalDays2 += 365;
                }

                int daysInMonth2[] =
                    {31, 28, 31, 30, 31, 30,
                     31, 31, 30, 31, 30, 31};

                /* Add the days of all complete months before month2 */
                for (int m = 1; m < month2; m++)
                {
                    totalDays2 += daysInMonth2[m - 1];

                    /* Extra day for February of a leap year */
                    if (m == 2 &&
                        (year2 % 400 == 0 ||
                         (year2 % 4 == 0 && year2 % 100 != 0)))
                        totalDays2++;
                }
                totalDays2 += day2;     /* add the days of the current month */

                /* ---- Difference between the two dates ---- */
                int difference = totalDays1 - totalDays2;

                /* Make the difference positive, whichever date is earlier */
                if (difference < 0)
                    difference = -difference;

                printf("Difference: %d days", difference);
                break;
            }

            /* ============================================================
             * CASE 6: SHOW CALENDAR
             * Prints the calendar of the given month in a 7-column layout
             * (Sun to Sat).
             * ============================================================ */
            case 6:
            {
                int month, year;

                printf("Enter month (MM): ");
                scanf("%d", &month);
                printf("Enter year (YYYY): ");
                scanf("%d", &year);

                /* Month names used for the calendar heading */
                char *monthNames[] = {
                    "January", "February", "March", "April",
                    "May", "June", "July", "August",
                    "September", "October", "November", "December"
                };

                /* Continue only if the month is valid */
                if (month >= 1 && month <= 12)
                {
                    /* Print the heading and the weekday names */
                    printf("\n       %s %d\n",
                           monthNames[month - 1], year);
                    printf("Sun Mon Tue Wed Thu Fri Sat\n");

                    int totalDays = 0;  /* days passed before the 1st of this month */

                    /* Add the days of all complete years before 'year' */
                    for (int y = 1; y < year; y++)
                    {
                        if (y % 400 == 0 ||
                            (y % 4 == 0 && y % 100 != 0))
                            totalDays += 366;
                        else
                            totalDays += 365;
                    }

                    int daysInMonth[] =
                        {31, 28, 31, 30, 31, 30,
                         31, 31, 30, 31, 30, 31};

                    /* Add the days of all complete months before 'month' */
                    for (int m = 1; m < month; m++)
                    {
                        totalDays += daysInMonth[m - 1];

                        /* Extra day for February of a leap year */
                        if (m == 2 &&
                            (year % 400 == 0 ||
                             (year % 4 == 0 && year % 100 != 0)))
                            totalDays++;
                    }

                    /* Weekday of the 1st date: 0 = Sunday, 1 = Monday, ... */
                    int firstDay = (totalDays + 1) % 7;
                    int days;           /* number of days in the selected month */

                    /* Find how many days the selected month has */
                    if (month == 2)
                    {
                        if (year % 400 == 0 ||
                            (year % 4 == 0 && year % 100 != 0))
                            days = 29;
                        else
                            days = 28;
                    }
                    else if (month == 4 || month == 6 ||
                             month == 9 || month == 11)
                        days = 30;
                    else
                        days = 31;

                    /* Print blank spaces before the 1st date */
                    for (int i = 0; i < firstDay; i++)
                        printf("    ");

                    /* Print all dates of the month */
                    for (int date = 1; date <= days; date++)
                    {
                        printf("%3d ", date);

                        /* Move to a new line after every Saturday */
                        if ((firstDay + date) % 7 == 0)
                            printf("\n");
                    }
                    printf("\n");
                }
                else
                    printf("Invalid Month");
                break;
            }

            /* ============================================================
             * CASE 7: EXIT
             * ============================================================ */
            case 7:
                printf("Thank you for using Day and Date finder");
                break;

            /* Any other number is not a valid menu option */
            default:
                printf("Invalid Choice !");
        }

        printf("\n\n");

    } while (choice != 7);      /* repeat the menu until the user selects Exit */

    return 0;
}
