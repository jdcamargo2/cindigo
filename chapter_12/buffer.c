#include <stdio.h>
#include <stdlib.h>

char *readline(FILE *f){
    int offset = 0; // This is the char that yes goes into the buffer 
    int buffsize = 4; // Size of the buffer. It's important to know that is preferably power of 2 of the size.
    char *buf; // The buffer or the buff
    int c; // The character we've read in.

    buf = malloc(buffsize);

    if (buf == NULL)
        return NULL;

    while (c = fgetc(f), c != '\n' && c != EOF)
    {
        if (offset == buffsize - 1){ // Used for the space of the NUL terminator. ¡¡¡IMPORTANT!!!
            buffsize *= 2; // 2x the space
        
        char *new_buf = realloc(buf, buffsize);

            if (new_buf == NULL)
            {
                free(buf);
                return NULL;
            }
            
        buf = new_buf; // Successful realloc
        
        }
    
    buf[offset++] = c;
    
    }

    if (c == EOF && offset == 0){
        free(buf);
        return NULL;
    }

    if (offset < buffsize - 1)
    {
        char *new_buf = realloc(buf, offset + 1);

        if (new_buf != NULL)
        {
            buf = new_buf;
        }
    }
    buf[offset] = '\0';

    return buf;

}

int main(void){

    FILE *f = fopen("textprac.txt", "r");

    char *line;

    while ((line = readline(f)) != NULL)
    {
        printf("%s\n", line);
        free(line);
    }
    
    fclose(f);
}