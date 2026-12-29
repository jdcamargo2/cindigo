#include <stdio.h>

int main(void){

    FILE *f;
    char s[1024];
    int linecount = 0;

    f = fopen("textmango.txt", "r");

    while (fgets(s, sizeof s, f) != NULL)
    {
        printf("%d: %s", ++linecount, s);
    }
    
    fclose(f);
}