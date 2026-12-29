#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

int main(void)
{
    size_t a[] = {1, 10, 100, 1000, 100000};

    if (sizeof(a) <= (SIZE_MAX / sizeof(size_t)))
    {
        printf("Value too big");
        return EXIT_FAILURE;
    }
}