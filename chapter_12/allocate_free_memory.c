#include <stdio.h>
#include <stdlib.h>

int main(void){

    int *p;
    // This also works
    // int *p = malloc(sizeof(*p));
    p = malloc(sizeof(int));

    if (p == NULL) // It's important to check for errors. It's a good practice.
    {
        printf("Error allocating");
    }
    
    *p = 12;

    printf("%d\n", *p);

    free(p);
}