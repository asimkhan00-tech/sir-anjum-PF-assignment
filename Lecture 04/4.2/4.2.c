#include <stdio.h>

int main()
{
    int num, first, second, third, fourth, fifth;
    int reverse, sum, exchange, left, right;

    printf("Enter any 5 digit number: ");
    scanf("%d", &num);

    first = num / 10000;
    second = (num / 1000) % 10;
    third = (num / 100) % 10;
    fourth = (num / 10) % 10;
    fifth = num % 10;

    reverse = fifth * 10000 + fourth * 1000 + third * 100 + second * 10 + first;

    sum = first + second + third + fourth + fifth;

    exchange = fifth * 10000 + second * 1000 + third * 100 + fourth * 10 + first;

    left = second * 10000 + third * 1000 + fourth * 100 + fifth * 10 + first;

    right = fifth * 10000 + first * 1000 + second * 100 + third * 10 + fourth;

    printf("Individual digits: %d %d %d %d %d\n", first, second, third, fourth, fifth);
    printf("Reverse number: %05d\n", reverse);
    printf("Sum of digits: %d\n", sum);
    printf("After exchanging first and last: %05d\n", exchange);
    printf("Left rotation: %05d\n", left);
    printf("Right rotation: %05d\n", right);
    printf("Difference: %d\n", num - reverse);

    return 0;
}
