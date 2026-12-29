#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main (void){
    // Allocate 256 bytes aligned on a 64 byte boundary
    char *p = aligned_alloc(64, 256);

    strcpy(p, "Hola, manguito");
    printf("%s\n", p);

    free(p);
}