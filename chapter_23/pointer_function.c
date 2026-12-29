#include <stdio.h>

int add(int x, int y)
{
    return x+y;
}

int mult(int x, int y)
{
    return x*y;
}

int resolve(int (*op)(int, int), int x, int y)
{
    int result = op(x, y);

    printf("%d \n", result);
}

int main(void)
{
    resolve(add, 1, 1);
    resolve(mult, 3, 2);
}