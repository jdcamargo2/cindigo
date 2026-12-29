#include <stdio.h>

int main(void){

    FILE *f;
    unsigned char c;

    f = fopen("output.bin", "rb");

    while (fread(&c, sizeof(char), 1, f) > 0)
    {
        printf("%d\n", c);
    }
    
    fclose(f);
}