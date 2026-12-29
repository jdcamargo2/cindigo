#include <stdio.h>

int increment(int *p){

    *p = *p + 1;
}

int main(void){
    int i = 10;
    int *k = &i; 

    printf("The value of i is 10 = %d \n", i);
    printf("The value of k/i is also 10 = %d \n", *k);

    increment(k);

    printf("Now i is 11 = %d", i);

}