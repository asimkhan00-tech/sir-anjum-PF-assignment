
#include <stdio.h>

int main()
{
    int rows, i, j, blank;
    long long value;

    printf("Enter rows (1-13): ");

    if (scanf("%d", &rows) != 1 || rows < 1 || rows > 13)
    {
        printf("Invalid rows!\n");
        return 1;
    }

    printf("\n");

    // Pascal Triangle
    for (i = 0; i < rows; i++)
    {
        for (blank = 0; blank < rows - i - 1; blank++)
            printf("  ");

        value = 1;

        for (j = 0; j <= i; j++)
        {
            printf("%4lld", value);
            value = value * (i - j) / (j + 1);
        }

        printf("\n");
    }

    printf("\nSierpinski Triangle:\n");

    // Sierpinski Triangle Pattern
    for (i = 0; i < 32; i++)
    {
        for (blank = 0; blank < 31 - i; blank++)
            printf(" ");

        value = 1;

        for (j = 0; j <= i; j++)
        {
            if (value % 2 != 0)
                printf("* ");
            else
                printf("  ");

            value = value * (i - j) / (j + 1);
        }

        printf("\n");
    }

    return 0;
}

