#include <stdio.h>
#include <stdlib.h>

int main(void){

    int *p;

    if ((p = malloc(sizeof(int)*10)) == NULL){
        printf("Error allocating");
    }

    for (int i = 0; i < 5; i++)
    {
        p[i] = i + 1;
    }

    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", p[i]);
    }
    
    free(p);
    
}