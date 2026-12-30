#include <stdio.h>

int main()
{
    int x, y, Q = 0, R;

    printf("Enter x: ");
    scanf("%d", &x);

    printf("Enter y: ");
    scanf("%d", &y);

    if (x <= 0 || y <= 0)
    {
        printf("Please enter positive numbers.");
        return 0;
    }

    R = x;

    while (R >= y)
    {
        R = R - y;
        Q = Q + 1;
    }

    printf("Quotient = %d\n", Q);
    printf("Remainder = %d\n", R);

    return 0;
}
