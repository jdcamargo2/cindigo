#include <stdio.h>

typedef struct
{
    int min;
    int max;
}temperatures_s;

typedef struct 
{
    int T1;
    int T2;
}temp_r;

void sort_temperatures(temperatures_s s[], int count)
{
    int helper_min = 0;
    int helper_max = 0;
    for (int i = 1; i < count; i++)
    {
        if (s[i].min < i-1)
        {
            helper_min = s[i-1].min;
            s[i-1].min = s[i].min;
            s[i].min = helper_min;

            helper_max = s[i-1].max;
            s[i-1].max = s[i].max;
            s[i].max = helper_max;
        }
    }
}

void set_temperatures(temperatures_s s[], int count, temp_r t)
{
    int count_i = count/2;
    for (int i = 0; i < count_i; i++)
    {
        
    }
    int count_j = count - count_i;
    for (int j = count_j; j < count; j++)
    {
        /* code */
    }
    
}

int main(void)
{
    temperatures_s substances[] = {{.min = 10, .max = 12},
                                   {.min = 20, .max = 24}};
    temp_r temp_r = {0};
    size_t total_s = sizeof(substances) / sizeof(substances[0]);
    sort_temperatures(substances, total_s);
    set_temperatures(substances, total_s, temp_r);
    for (int i = 0; i < total_s; i++)
    {
        printf("T1:%d|T2:%d\n", temp_r.T1, temp_r.T2);
    }
}