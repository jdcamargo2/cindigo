#include <stdio.h>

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

#define COUNT 5

int main(void)
{
    int a[COUNT] = {12, 11, 76, 92, 8};

    reverse_bytes(&a, COUNT, sizeof(int));

    for (size_t i = 0; i < COUNT; i++)
    {
        printf("%d\n", a[i]);
    }
}