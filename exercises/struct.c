#include <stdio.h>

struct car {
    int doors;
    char *motor;
    char *color;
    float price;
};

void set_price (struct car *c, float new_price){
    // (c*).price = new_price; ALSO VALID!!!!!!
    c->price = new_price;
}


void main(void){
    struct car toyota = {.doors = 4, .motor = "V6", .price = 1999, .color = "Blue"};

    printf("Color: %s \n", toyota.color);
    printf("Motor: %s \n", toyota.motor);
    printf("Price: %.2f \n", toyota.price);
    printf("Doors: %d \n", toyota.doors);

    set_price(&toyota, 13243);

    printf("New price: %.2f \n", toyota.price);
}