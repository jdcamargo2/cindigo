#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *p = malloc(sizeof(int));

    if (p == NULL)
    {
        fprintf(stderr, "Error allocating memory\n");
        return EXIT_FAILURE;
    }

    *p = 42;

    printf("%p\n", (void *)p);
    printf("%d\n", *p);

    free(p);
}