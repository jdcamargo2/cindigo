#include <stdio.h>

int search_block(int blocks[], int amount, int target)
{
    for (int i = 0; i < amount; i++)
    {
        if (blocks[i] == target)
            return i;
    }

    return -1;
}

void add_block (
    int blocks[], 
    int frequencies[],
    int target,
    int *amount)
    {
    int value = *amount;
    blocks[value] = target; 
    frequencies[value] = 1;
    *amount += 1;
}

int main (void){

    #define CAPACITY 8

    int target;
    int amount = 0;
    //int accesses[CAPACITY] = {0, 3, 4, 3, 4, 5, 6, 2};
    int accesses[8] = {0, 1000000, 0, 7, 1000000, 7, 7, 0};
    int blocks[CAPACITY] = {0};
    int frequencies[CAPACITY] = {0};

    //if (accesses[0] == 0)
    //    printf("Empty list");
    //    return 0;

    for (int i = 0; i < CAPACITY; i++)
    {
        target = accesses[i];

        int index = search_block(blocks, amount, target);
        
        if (index != -1)
        {
            frequencies[index]++;
        }else{
            add_block(blocks, frequencies, target, &amount);
        }
    }

    printf("-------------BLOCKS----------------\n");
    for (int i = 0; i < amount; i++)
    {
        printf("Block: %d - Frequency: %d\n", blocks[i], frequencies[i]);
    }
}