#include <stdio.h>
#include <stdbool.h>

int main()
{
    double value = 9000000000.0;

    for (int count = 0; count < 2; count++)
    {
        printf("Count = %d\n", count);
    }

    bool result = true;

    _Static_assert(sizeof(int) >= 2, "Int is too small");

    printf("%.1f %d %ld\n", value, result, __STDC_VERSION__);

    return 0;
}
