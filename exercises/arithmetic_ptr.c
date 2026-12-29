#include <stdio.h>
#include <stddef.h>

void reverse_array(int *a, size_t count)
{
    if (count == 0)
        return;

    int *end = a + (count - 1);
    int temp;

    while (a < end)
    {
        temp = *end;
        *end = *a;
        *a = temp;
        a++;
        end--;
    }
}

size_t
string_length(const char *s)
{
    const char *start = s;

    while (*s != '\0')
    {
        s++;
    }
    return s - start;
}

void print_array(const int *p, size_t count)
{
    const int *end = p + count;
    ptrdiff_t distance = end - p;
    while (p < end)
    {
        printf("%d\n", *(p)++);
    }
    printf("%zu\n", distance);
}

#define COUNT 5

int main(void)
{
    int a[COUNT] = {5, 7, 9, 11, 13};
    // print_array(a, 5);

    // size_t result = string_length("Archimango");
    // printf("Tamaño: %zu\n", result);

    reverse_array(a, COUNT);
    for (size_t i = 0; i < COUNT; i++)
    {
        printf("%d\n", a[i]);
    }
}