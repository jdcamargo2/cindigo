#include <stdio.h>

int main(void){
    int i = 2;
    int *a, b, *c, *d, e, f, *g; // Pointers: a, c, d, g. Integers: b, e, f.
    a = NULL;

    printf("The value of i is %d \n", i);
    printf("Its adress is %p \n", (void *)&i);
    printf("And the pointer a is null %p \n", (void *) a);

}