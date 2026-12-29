#include <stdio.h>

#define NUM_WAYS 2
#define NUM_SETS 2
#define NUM_BLOCKS 12

struct way
{
    int valid;
    int block;
    int last_used;
};

void track_block(int *blocks, int *cache, int *hits, int *misses)
{
    for (int i = 0; i < NUM_BLOCKS; i++)
    {
        int position = blocks[i] % 2;
        for (int i = 0; i < NUM_WAYS; i++)
        {
            printf(cache[position][i]);
        }
    }
}
void print_cache(int *cache, int *hits, int *misses)
{     
    float hit_rate = ((*hits*100.0f)/12.0f);
    printf("Final cache:\n");
    for (int i = 0; i < 4; i++)
    {
        printf("%d|", cache[i]);
    }
    printf("\n\nHits: %d\n", *hits);
    printf("Misses: %d\n", *misses);
    printf("Hit rate: %.2f", hit_rate);
}

int main (void)
{
struct way way1;
struct way way2;
struct way way3;
struct way way4;

struct way ways0[NUM_WAYS] = {way1, way2};
struct way ways1[NUM_WAYS] = {way3, way4};


int blocks[NUM_BLOCKS] = {4,2,4,7,2,8,4,7,7,8,12,12};
int cache[NUM_SETS][NUM_WAYS] = {{0,1},{ways0, ways1}};
int hits = 0;
int misses = 0;

track_block(blocks, cache, &hits, &misses);

print_cache(cache, &hits, &misses);
}