#include <stdio.h>

int main(void){
    FILE *fp;
    int c;
    int total_c = 0;
    int total_n = 0;
    int total_i = 0;

    fp = fopen("text.txt","r");

    while ((c = fgetc(fp)) != EOF)
    {
        printf("%c", c);
        total_c++;
        if (c == '\n')
            total_n++;
        if (c == 'i')
            total_i++;
    }

    fclose(fp);

    printf("\nTotal characters: %d \n", total_c);
    printf("Total character n: %d \n", total_n);
    printf("Total character i: %d \n", total_i);
}