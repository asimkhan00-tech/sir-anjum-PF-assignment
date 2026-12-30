
#include <stdio.h>

int main()
{
    int month, year, totalDays, startDay;
    int i, day, leapYear;
    int m, y, k, j, h;
    char *name;

    printf("Enter month and year: ");
    scanf("%d %d", &month, &year);

    if (month < 1 || month > 12 || year < 1583)
    {
        printf("Invalid input!");
        return 0;
    }

    leapYear = (year % 400 == 0) ||
               (year % 4 == 0 && year % 100 != 0);

    if (month == 2)
    {
        if (leapYear)
            totalDays = 29;
        else
            totalDays = 28;
    }
    else if (month == 4 || month == 6 ||
             month == 9 || month == 11)
    {
        totalDays = 30;
    }
    else
    {
        totalDays = 31;
    }

    switch (month)
    {
        case 1: name = "January"; break;
        case 2: name = "February"; break;
        case 3: name = "March"; break;
        case 4: name = "April"; break;
        case 5: name = "May"; break;
        case 6: name = "June"; break;
        case 7: name = "July"; break;
        case 8: name = "August"; break;
        case 9: name = "September"; break;
        case 10: name = "October"; break;
        case 11: name = "November"; break;
        case 12: name = "December"; break;
    }

    m = month;
    y = year;

    if (m <= 2)
    {
        m = m + 12;
        y = y - 1;
    }

    k = y % 100;
    j = y / 100;

    h = (1 + (13 * (m + 1)) / 5 + k +
         k / 4 + j / 4 + 5 * j) % 7;

    startDay = (h + 6) % 7;

    printf("\n%s %d\n", name, year);
    printf("Su Mo Tu We Th Fr Sa\n");

    for (i = 0; i < startDay; i++)
    {
        printf("   ");
    }

    for (day = 1; day <= totalDays; day++)
    {
        printf("%2d ", day);

        if ((startDay + day) % 7 == 0)
        {
            printf("\n");
        }
    }

    if ((startDay + totalDays) % 7 != 0)
    {
        printf("\n");
    }

    return 0;
}

