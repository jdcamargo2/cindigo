#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

void reverse_bytes(void *a, size_t count, size_t size)
{
    if (count == 0)
        return;

    unsigned char *start = a;
    unsigned char *end = (start + ((count - 1) * size));
    unsigned char temp;

    while (start < end)
    {
        for (size_t i = 0; i < size; i++)
        {
            temp = *end;
            *end = *start;
            *start = temp;
            start++;
            end++;
        }
        end -= (size * 2);
    }
}

int main(void)
{
    size_t numbers = 0;

    printf("How many integers want to storage?\n");
    if (scanf("%zu", &numbers) != 1)
    {
        printf("Invalid input\n");
        return EXIT_FAILURE;
    }

    if (numbers == 0)
    {
        printf("NUMBERS = 0");
        return EXIT_FAILURE;
    }
    if (numbers > (SIZE_MAX / sizeof(int)))
    {
        printf("Size overflow\n");
        return EXIT_FAILURE;
    }

    int *p = malloc(sizeof(int) * numbers);
    if (p == NULL)
        return EXIT_FAILURE;

    int in_n = 0;

    for (size_t i = 0; i < numbers; i++)
    {
        printf("Enter %zu value\n", i);

        if (scanf("%d", &in_n) != 1)
        {
            printf("Invalid input\n");
            free(p);
            return EXIT_FAILURE;
        }

        p[i] = in_n;
    }

    printf("Array:\n");
    for (size_t i = 0; i < numbers; i++)
    {
        printf("%d\n", p[i]);
    }

    reverse_bytes(p, numbers, sizeof(int));

    printf("Array reversed:\n");
    for (size_t i = 0; i < numbers; i++)
    {
        printf("%d\n", p[i]);
    }

    free(p);
}
