#include <stdio.h>
#include <limits.h>

int main()
{
    unsigned int number = UINT_MAX;
    unsigned char character = 300;
    int maximum = INT_MAX;
    float decimal = 16777217;
    double value = 0.1 + 0.2;

    printf("A: %u\n", number + 1);
    printf("B: %d\n", character);
    printf("C: %u\n", (unsigned int)-1);
    printf("D: %d %d\n", -7 / 2, -7 % 2);
    printf("E: %.1f\n", decimal);
    printf("F: %.17f\n", value);
    printf("G: %zu %zu %zu\n", sizeof 'A', sizeof(char), sizeof 3.0f);
    printf("H: %lld\n", (long long)maximum + 1);
    printf("I: %d\n", 7 / 2 * 2);
    printf("J: %f\n", 7 / 2 * 2.0);
    printf("K: %.20f\n", 0.1f);
    printf("L: %d\n", 'a' - 'A');

    return 0;
}
