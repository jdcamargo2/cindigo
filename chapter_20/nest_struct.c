#include <stdio.h>

struct mango
{
    char *name;
    int amount;
};

struct supermarket
{
    char *name;
    struct mango mg;
};

int main (void){

    struct supermarket s = 
    {
    .name="Mango mango",
    .mg.name="Francis",
    .mg.amount=4
    };

    //Another way
    //struct supermarket s = {
    //    .name="Mango mango",
    //    .mg = {
    //        .name="Francis",
    //        .amount=4
    //    }
    //};


    printf("%s, %s, %d", s.name, s.mg.name, s.mg.amount);
}