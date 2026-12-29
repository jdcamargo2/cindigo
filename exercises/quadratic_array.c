#include <stdio.h>

int double_array(int *p, int len){
    for (int i = 0; i < len; i++)
    {
        p[i] *= 2;
    }   
}

int main(void){
    int a[5] = {1,2,3,4,5};
    int len = 5;

    double_array(a, len);

    for (int i = 0; i < len; i++)
    {
        printf("%d \n", a[i]);
    }
    
}