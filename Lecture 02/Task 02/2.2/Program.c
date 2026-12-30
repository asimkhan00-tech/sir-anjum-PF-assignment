//code no 1 – Without Header file

int main(void)
{
    printf("Hello, World!\n");

    return 0;
}


//code no 2 – With Header file

#include <stdio.h>

int main(void)
{
    printf("Hello, World!\n");

    return 0;
}

//code no 3 – Manually Declared

int printf(const char *format, ...);

int main(void)
{
    printf("Hello, World!\n");

    return 0;
}

