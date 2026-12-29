#include <stdio.h>
#include <stdlib.h>

int main(void){
    // This allocate for 10 ints, initialized to 0:
    int *p = calloc(10, sizeof(int));
    // This allocate for 10 ints, initialized to 0:
    int *q = malloc(sizeof(int) * 10);
    memset(q, 0, 10 * sizeof(int)); // set to 0

    free(p);
    free(q);
    // malloc doesn't set the memory to 0 by default

}