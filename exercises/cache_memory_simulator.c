#include <stdio.h>

void track_block(int *blocks, int *cache, int *hits, int *misses)
{
    int counter[4] = {0};

for (int i = 0; i < 12; i++)
{
    int position = blocks[i] % 2;
    if (position == 0) // Detect set 0,1
    {
        if (cache[0] == blocks[i])
        {
            cache[0] = blocks[i];
            counter[0]++;
            (*hits)++;
        }else if (cache[1] == blocks[i]){
            cache[1] = blocks[i];
            counter[1]++;
            (*hits)++;
        }else if (counter[1] > counter[0]){
            counter[0] = 0;
            cache[0] = blocks[i];
            (*misses)++;
        }else{
            counter[1] = 1;
            cache[1] = blocks[i];
            (*misses)++;
        }

    }else{
        if (cache[2] == blocks[i])
        {
            cache[2] = blocks[i];
            counter[2]++;
            (*hits)++;
        }else if (cache[3] == blocks[i]){
            cache[3] = blocks[i];
            counter[3]++;
            (*hits)++;
        }else if (counter[3] > counter[2]){
            counter[2] = 0;
            cache[2] = blocks[i];
            (*misses)++;
        }else{
            counter[3] = 1;
            cache[3] = blocks[i];
            (*misses)++;
        }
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
int blocks[12] = {4,2,4,7,2,8,4,7,7,8,12,12};
int cache[4] = {-1, -1, -1, -1};
int hits = 0;
int misses = 0;

track_block(blocks, cache, &hits, &misses);

print_cache(cache, &hits, &misses);
}