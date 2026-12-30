#include <stdio.h>

int main()
{
    long long totalSeconds, money;
    long long year, day, hour, minute, rest, notes;

    printf("Enter total seconds: ");
    scanf("%lld", &totalSeconds);

    year = totalSeconds / (365LL * 24 * 60 * 60);
    rest = totalSeconds % (365LL * 24 * 60 * 60);

    day = rest / (24LL * 60 * 60);
    rest = rest % (24LL * 60 * 60);

    hour = rest / 3600LL;
    rest = rest % 3600LL;

    minute = rest / 60LL;
    rest = rest % 60LL;

    printf("%lld seconds = %lld years, %lld days, %02lld:%02lld:%02lld\n",
           totalSeconds, year, day, hour, minute, rest);

    printf("Enter money in rupees: ");
    scanf("%lld", &money);

    notes = money / 5000LL;
    printf("Rs 5000 notes: %lld\n", notes);
    money = money % 5000LL;

    notes = money / 1000LL;
    printf("Rs 1000 notes: %lld\n", notes);
    money = money % 1000LL;

    notes = money / 500LL;
    printf("Rs 500 notes: %lld\n", notes);
    money = money % 500LL;

    notes = money / 100LL;
    printf("Rs 100 notes: %lld\n", notes);
    money = money % 100LL;

    notes = money / 50LL;
    printf("Rs 50 notes: %lld\n", notes);
    money = money % 50LL;

    notes = money / 20LL;
    printf("Rs 20 notes: %lld\n", notes);
    money = money % 20LL;

    notes = money / 10LL;
    printf("Rs 10 notes: %lld\n", notes);
    money = money % 10LL;

    printf("Remaining coins: Rs %lld\n", money);

    return 0;
}
