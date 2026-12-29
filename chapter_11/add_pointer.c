#include <stdio.h>

int main(void){
    int a[5] = {32,43,33,45,999};
    int *p = a;
    
    // The first one return the first element of the array 
    printf("%d\n", *p);
    // The second one return the second element in the array
    printf("%d\n", *(p + 1));
    // So, we can iterate in the pointer and not the array
    printf("---------------------------------\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", *(p + i));
    }
    // We are writing the the thing inside the direction where the pointer is pointing
    
    // We call also do this
    printf("------------------------------\n");
    while (*p != 999)
    {
        printf("%d\n", *p);
        p++;
    }
    
}