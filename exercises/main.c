/*Hola*/ 

#include <stdio.h>
#include <stdbool.h>

int main(void){

    int x = 10;
    
    printf("The number %d is %s\n", x, x % 2 == 0? "even": "odd");
}