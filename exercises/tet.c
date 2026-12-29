#include <stdio.h>

int main(void)
{

    int a[] = {8, 2, 3, 4};

    printf("---ANTES---\n");
    printf("%d\n", a[0]);
    printf("%d\n", a[1]);
    printf("%d\n", a[2]);
    printf("%d\n", a[3]);

    int *s = a;
    int *e = a + 3;

    int temp = *e;
    *e = *s;
    *s = temp;

    s++;
    e--;
    // printf("%d\n", *a);

    temp = *e;
    *e = *s;
    *s = temp;

    printf("---DESPUES---\n");
    printf("%d\n", a[0]);
    printf("%d\n", a[1]);
    printf("%d\n", a[2]);
    printf("%d\n", a[3]);
}