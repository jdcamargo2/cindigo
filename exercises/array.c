#include <stdio.h>

int main(void){

    int j = 10;
    int a[4];
    int k = 1;

    for (int i = 0; i < 4; i++){
        a[i] = k;
        k++;
    }

    for (int i = 0; i < 4; i++){
        printf("Number: %d \n", a[i]);
    }

    int b[5] = {1, 2, 3, 4, 5};

    printf("----------------------------- \n");
    for (int i = 0; i < 10; i++){
        printf("Number: %d \n", b[i]);
    }



}