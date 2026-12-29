#include <stdio.h>

// Envía la dirección del puntero.
int *memcpy_copy(void *dest, void *src, size_t n)
{
    unsigned char *d = dest;
    unsigned char *s = src;

    while (n--)
    {
        *d++ = *s++;
    }

    return dest;
}

#define COUNT 5

int main(void)
{
    int a = 42;
    int b = 0;

    int *res = memcpy_copy(&b, &a, sizeof(a));

    *res = 100;
    printf("%d\n", b);
    printf("%p\n", b);
    printf("%p\n", res);
}