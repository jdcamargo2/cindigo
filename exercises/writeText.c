#include <stdio.h>

int main(void){

    FILE *f;

    int x = 32;

    f = fopen("output.txt", "w"); // This writes in the file!
    // f = stdout; This writes in the console!
    
    fputc('M', f);
    fputc('\n', f);
    fprintf(f, "X = %d\n", x);
    fputs("Hello, Archimango\n", f);

    fclose(f);
}