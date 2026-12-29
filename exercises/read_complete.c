#include <stdio.h>

int main(void){

    FILE *f;
    int c;

    f = fopen("text.txt", "r");

    while ((c = fgetc(f)) != EOF)
    {
        printf("%c", c);
    }
    
    fclose(f);
}