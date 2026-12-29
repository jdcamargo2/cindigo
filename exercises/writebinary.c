#include <stdio.h>

int main(void){
    FILE *f;
    unsigned char bytes[6] = {50, 8, 65, 25, 16, 2};

    f = fopen("output.bin", "wb");

    fwrite(bytes, sizeof(char), 6, f);

    fclose(f);
}