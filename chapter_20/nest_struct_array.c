#include <stdio.h>

struct passenger
{
    char *name;
    int mango_vaccinated;
};

#define MAX_PASSENGERS 8

struct spaceship
{
    char *name;
    struct passenger passenger[MAX_PASSENGERS];
};


int main(void)
{
    struct spaceship s =
    {
        .name = "Falcon 9",
        .passenger = {
            [0].name="Francis",
            [0].mango_vaccinated = 1,

            [7] = {.name="JD", .mango_vaccinated=0},
        }
    };

    printf("Passengers in spaceship: %s \n", s.name);

    for (int i = 0; i < MAX_PASSENGERS; i++)
    {
        if (s.passenger[i].name != NULL)
        {
            printf("%s (%svaccinated)\n",
            s.passenger[i].name,
            s.passenger[i].mango_vaccinated? "": "not ");
        }
    }
}