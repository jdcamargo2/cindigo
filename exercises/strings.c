#include <stdio.h>

int compare_void(char *a){
    if (a == "FLOAT")
        return 0;
    else
        return -1;
}

int main(void){

    int r = compare_void("FLOAT");
    if (r == 0)
        printf("Same");
    else
        printf("Not same");
}