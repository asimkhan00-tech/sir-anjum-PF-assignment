```c
#include <stdio.h>
#include <time.h>

int main()
{
    long long limit, num, steps, maxValue;
    long long i, longestNum = 1, maxSteps = 0;
    long long peakNum = 1, peakValue = 1;
    long long totalSteps = 0;

    int count;
    clock_t start, finish;
    double oldTime, newTime;

    printf("Enter upper limit: ");
    scanf("%lld", &limit);

    if (limit <= 1)
    {
        printf("Enter a number greater than 1.\n");
        return 1;
    }

    start = clock();

    for (i = 1; i < limit; i++)
    {
        num = i;
        steps = 0;
        maxValue = num;

        while (num != 1)
        {
            if (num % 2 == 0)
            {
                num = num / 2;
            }
            else
            {
                num = 3 * num + 1;
            }

            steps++;
            totalSteps++;

            if (num > maxValue)
            {
                maxValue = num;
            }
        }

        if (steps > maxSteps)
        {
            maxSteps = steps;
            longestNum = i;
        }

        if (maxValue > peakValue)
        {
            peakValue = maxValue;
            peakNum = i;
        }
    }

    finish = clock();
    oldTime = (double)(finish - start) / CLOCKS_PER_SEC;

    printf("\nLongest sequence: %lld\n", longestNum);
    printf("Total steps: %lld\n", maxSteps);

    printf("Highest peak number: %lld\n", peakNum);
    printf("Peak value: %lld\n", peakValue);

    printf("Total operations: %lld\n", totalSteps);
    printf("Normal time: %.3f seconds\n", oldTime);

    printf("First 12 numbers: ");

    num = longestNum;

    for (count = 0; count < 12; count++)
    {
        printf("%lld ", num);

        if (num % 2 == 0)
        {
            num = num / 2;
        }
        else
        {
            num = 3 * num + 1;
        }
    }

    printf("...\n");

    start = clock();
    totalSteps = 0;

    for (i = 1; i < limit; i++)
    {
        num = i;

        while (num != 1)
        {
            if (num % 2 == 0)
            {
                num = num / 2;
                totalSteps++;
            }
            else
            {
                num = (3 * num + 1) / 2;
                totalSteps = totalSteps + 2;
            }
        }
    }

    finish = clock();
    newTime = (double)(finish - start) / CLOCKS_PER_SEC;

    printf("Optimized steps: %lld\n", totalSteps);
    printf("Optimized time: %.3f seconds\n", newTime);

    printf("Time difference: %.3f seconds\n",
           oldTime - newTime);

    return 0;
}
```
