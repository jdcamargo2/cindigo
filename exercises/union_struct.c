#include <stdio.h>

union unionexample
{
    int number;
    float number_f;
    char letter;
};

struct structexample
{
    int number;
    float number_f;
    char letter;
};


int main(void)
{
    union unionexample u = {.number = 1};
    struct structexample s = {.letter = 'a', .number = 1, .number_f = 1.2};

    printf("Letter u: %c\n", u.letter);
    printf("Letter s: %c\n", s.letter);

    //printf("Tamaño de struct: %zu\n", sizeof(s));
    //printf("Tamaño de union: %zu", sizeof(u));
}