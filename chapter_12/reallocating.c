#include <stdio.h>
#include <stdlib.h>

int main(void){

    float *p = malloc(sizeof(*p) * 20);

    float *new_p = realloc(p, sizeof(*p) * 40);

    if (new_p == NULL)
    {
        printf("Error reallocating\n");
        abort;
    }

    p = new_p;

    for (int i = 0; i < 40; i++)
    {
        p[i] = 1.0 + (i - 20) / 20.00;
    }
    
    for (int i = 0; i < 40; i++)
    {
        printf("%f\n", p[i]);
    }
    
    free(p);
    
}