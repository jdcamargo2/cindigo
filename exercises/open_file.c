#include <stdio.h>

int main(void){

    FILE *f;

    f = fopen("text.txt", "r");

    int c = fgetc(f);

    printf("%c", c);

    fclose(f);
}