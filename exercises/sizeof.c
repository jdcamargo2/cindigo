#include <stdio.h>

int main(void){
    printf("The size of an int in my computer is %zu \n", sizeof(int));
    printf("The size of a float in my computer is %zu \n", sizeof(float));
    printf("The size of a string in my computer is %zu \n", sizeof(char *));
    printf("The size of a string in my computer is %zu \n", sizeof(char));
}