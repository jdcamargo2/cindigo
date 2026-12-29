#include <stdio.h>

//PRE: Entran dos cadenas. Ambas terminan en \0
//POST: CASO 1: Se confirma que son iguales al igualarse \0.
//      CASO 0: a es diferente de b.
//              a termina antes que b.
//              b termina antes que a.

int str_equal(const char *a, const char* b){

    size_t i = 0;
    while (a[i] == b[i])
    {
        if (a[i]=='\0')
            return 1;
        i++;
    }
    return 0;
}

int main(void){
    char *a = "FLOAT";
    char *b = "FLOAT";
    int r = str_equal(a, b);
    if(r == 1)
        printf("Equal");
    else
        printf("Not equal");
}