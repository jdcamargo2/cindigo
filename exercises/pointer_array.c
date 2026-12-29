#include <stdio.h>

int array_pointer (int *a, int len)
{
    for (int i = 0; i < len; i++)
    {
        printf("Number: %d \n", a[i]);
    }
}

int array (int a[], int len)
{
    for(int i = 0; i < len; i++)
    {
        printf("Number: %d \n", a[i]);
    }
}

int array_size (int a[5], int len)
{
    for (int i = 0; i < len; i++)
    {
        printf("Number: %d \n", a[i]);
    }
}

int main(void){

    int a[5] = {1,2,3,4,5};
    int len = 5;

    printf("-----------ARRAYPOINTER------------- \n");
    array_pointer(a, len);
    printf("-----------ARRAY------------- \n");
    array(a, len);
    printf("-----------ARRAYSIZE------------- \n");
    array_size(a, len);
}