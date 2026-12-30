
#include <stdio.h>

int main()
{
    int num, temp, digit;
    int last = 0, result = 0;
    int check = 1, total = 0;
    int ch;

    printf("Enter a number (1-3999): ");
    scanf("%d", &num);

    if (num < 1 || num > 3999)
    {
        printf("Invalid input!\n");
        return 1;
    }

    temp = num;

    printf("Roman form: ");

    while (temp >= 1000)
    {
        printf("M");
        temp -= 1000;
    }

    while (temp >= 900)
    {
        printf("CM");
        temp -= 900;
    }

    while (temp >= 500)
    {
        printf("D");
        temp -= 500;
    }

    while (temp >= 400)
    {
        printf("CD");
        temp -= 400;
    }

    while (temp >= 100)
    {
        printf("C");
        temp -= 100;
    }

    while (temp >= 90)
    {
        printf("XC");
        temp -= 90;
    }

    while (temp >= 50)
    {
        printf("L");
        temp -= 50;
    }

    while (temp >= 40)
    {
        printf("XL");
        temp -= 40;
    }

    while (temp >= 10)
    {
        printf("X");
        temp -= 10;
    }

    while (temp >= 9)
    {
        printf("IX");
        temp -= 9;
    }

    while (temp >= 5)
    {
        printf("V");
        temp -= 5;
    }

    while (temp >= 4)
    {
        printf("IV");
        temp -= 4;
    }

    while (temp >= 1)
    {
        printf("I");
        temp--;
    }

    printf("\nEnter Roman numeral: ");

    do
    {
        ch = getchar();
    }
    while (ch != '\n' && ch != EOF);

    while ((ch = getchar()) != '\n' && ch != EOF)
    {
        switch (ch)
        {
            case 'I': case 'i': digit = 1; break;
            case 'V': case 'v': digit = 5; break;
            case 'X': case 'x': digit = 10; break;
            case 'L': case 'l': digit = 50; break;
            case 'C': case 'c': digit = 100; break;
            case 'D': case 'd': digit = 500; break;
            case 'M': case 'm': digit = 1000; break;

            default:
                printf("\nInvalid Roman character!\n");
                check = 0;
                digit = 0;
                break;
        }

        if (check)
        {
            putchar(ch);

            if (last < digit)
                result += digit - 2 * last;
            else
                result += digit;

            last = digit;
            total++;
        }
    }

    if (check && total > 0)
        printf("\nConverted number: %d\n", result);
    else if (check)
        printf("\nRoman numeral is empty!\n");

    return 0;
}

