#include <stdio.h>

struct BlockCounter
{
    int blocks[8];
    int frequencies[8];
    int amount;
};


int search_block(struct BlockCounter *counter, int target)
{
    for (int i = 0; i < counter->amount; i++)
    {
        if (counter->blocks[i] == target)
            return i;
    }

    return -1;
}

void add_block (
    struct BlockCounter *counter,
    int target)
    {
    int value = counter->amount;
    counter->blocks[value] = target; 
    counter->frequencies[value] = 1;
    counter->amount++;
}

int main (void){

    #define CAPACITY 8

    int target;
    //int accesses[CAPACITY] = {0, 3, 4, 3, 4, 5, 6, 2};
    int accesses[8] = {0, 1000000, 0, 7, 1000000, 7, 7, 0};

    struct BlockCounter counter = {0};

    for (int i = 0; i < CAPACITY; i++)
    {
        target = accesses[i];

        int index = search_block(&counter, target);
        
        if (index != -1)
        {
            counter.frequencies[index]++;
        }else{
            add_block(&counter, target);
        }
    }

    printf("-------------BLOCKS----------------\n");
    for (int i = 0; i < counter.amount; i++)
    {
        printf("Block: %d - Frequency: %d\n", counter.blocks[i], counter.frequencies[i]);
    }
}