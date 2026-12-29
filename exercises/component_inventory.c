#include <stdio.h>

#define COUNT 10

struct Component
{
    int id;
    const char *name;
    int quantity;
    float price;
};

void initialize_struct(struct Component *c, int count, const char *names[], int *quantities, float *prices)
{
    for (int i = 0; i < count; i++)
    {
        (c+i)->id = i+1;
        (c+i)->name = names[i];
        (c+i)->quantity = quantities[i];
        (c+i)->price = prices[i];
    }
};

void print_structs_array(struct Component *c, int count)
{
    printf("POINTER_ARRAY\n");
    for (int i = 0; i < count; i++)
    {
    printf("ID=%d\n", (c+i)->id);
    printf("Name=%s\n", (c+i)->name);
    printf("Quantity=%d\n", (c+i)->quantity);
    printf("Price=%2.f\n\n", (c+i)->price);
    }
}
struct Component *search_component(struct Component *c, int count, int id)
{
    for (int i = 0; i < count; i++)
    {
        if (c[i].id == id){
            (c+i)->quantity += 5;
            return &c[i];
        }
    }
    return NULL;
}


void print_struct_pointer(struct Component *c)
{
    printf("POINTER\n");
    printf("ID=%d\n", c->id);
    printf("Name=%s\n", c->name);
    printf("Quantity=%d\n", c->quantity);
    printf("Price=%2.f\n\n", c->price);
}

void print_struct_copy(struct Component c)
{
    printf("COPY\n");
    printf("ID=%d\n", c.id);
    printf("Name=%s\n", c.name);
    printf("Quantity=%d\n", c.quantity);
    printf("Price=%2.f\n\n", c.price);
}

int main(void)
{
    struct Component SSD = {
        .id=1,
        .name="SSD",
        .quantity=5,
        .price=125
    };

    struct Component RAM = {
        .id=2,
        .name="RAM",
        .quantity=10,
        .price=500
    };

    struct Component HDD = {
        .id=3,
        .name="HDD",
        .quantity=3,
        .price=60
    };
    //print_struct_copy(SSD);
    //print_struct_copy(RAM);
    //print_struct_copy(HDD);
    //print_struct_pointer(&SSD);
    //print_struct_pointer(&RAM);
    //print_struct_pointer(&HDD);

    struct Component components[COUNT];
    const char *names[COUNT] = {"Monitor", "Mouse", "Keyboard", "Microphone", "Headsets",
                        "SSD", "HDD", "RAM", "CPU", "RTX"};
    int quantities[COUNT] = {5,2,3,4,6,7,3,7,3,7};
    float prices[COUNT] = {142, 1264,1643,56,56,98,23,9,324,435};

    initialize_struct(components, COUNT, names, quantities, prices);
    //print_structs_array(components, COUNT);

    int id = 4;

    struct Component *component_id = search_component(components, COUNT, id);
    
    if (component_id != NULL)
    {
        print_struct_pointer(component_id);
    }else{
        printf("No se encontro el componente");
    }
    
    

}
