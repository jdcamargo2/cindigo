#include <stdio.h>

typedef enum
{ 
    TYPE_INT,
    TYPE_FLOAT,
    TYPE_CHAR,
} type;

typedef struct
{
    type type;
    union {
        int number;
        float decimal;
        char letter;
    } value;
} item;

//PRE: Ingresa el struct y su valor.
//POST: cambia el tipo y valor del struct.

void print_array(const item a[], int count)
{
    printf("------------------------------\n");
    for (int i = 0; i < count; i++)
    {
        switch (a[i].type)
        {
        case TYPE_INT:
            printf("%d\n", a[i].value.number);
            break;
        case TYPE_FLOAT:
            printf("%.2f\n", a[i].value.decimal);
            break;
        case TYPE_CHAR:
            printf("%c\n", a[i].value.letter);
            break;
        default:
            break;
        }
    }
}

// PRE: itm apunta a un objeto item.
//      new_value tiene un valor y etiqueta coherentes
//      ej. (type = TYPE_INT, value = 10)
// POST: *itm contiene los mismos valores que new_value.

void set(item* itm, item new_value){
    *itm = new_value;
}

int count_type(const item* a, int count, type target){
    int matches = 0;
    for (int i = 0; i < count; i++)
    {
        if(a[i].type == target){
            matches++;
        }
    }
    return matches;
}

#define COUNT 5

int main(void)
{
    item array[COUNT] = {
        {.type = TYPE_INT, .value.number = 42},
        {.type = TYPE_FLOAT, .value.decimal = 3.14f},
        {.type = TYPE_CHAR, .value.letter = 'M'},
        {.type = TYPE_INT, .value.number = 100},
        {.type = TYPE_FLOAT, .value.decimal = 9.81f}
    };
    print_array(array, COUNT);
    //set_float(&array[2], 999.999f);
    //set_char(&array[1], 'J');
    //set_int(&array[0], 22222);

    set(&array[3], (item){
        .type = TYPE_INT,
        .value.number = 32,
    });

    print_array(array, COUNT);


    printf("\nCount: %d\n", count_type(array, COUNT, TYPE_INT));
}



/*OLD

// PRE: item apunta a un objeto item.
//      new _value contiene el nuevo valor.
// POST: item tiene asignado nuevo valor y tipo.

void set_float(item* item, float new_value)
{
    item->value.decimal = new_value;
    item->type = TYPE_FLOAT;
}

void set_char(item* item, char new_value)
{
    item->value.letter = new_value;
    item->type = TYPE_CHAR;
}

void set_int(item* item, int new_value)
{
    item->value.number = new_value;
    item->type = TYPE_INT;
}

*/