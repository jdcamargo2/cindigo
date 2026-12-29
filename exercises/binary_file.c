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
    union
    {
        int number;
        float decimal;
        char letter;
    } value;
} item;

int read_binary(item *ptr, size_t count, const char *filename)
{

    FILE *f = fopen(filename, "rb");

    if (f == NULL)
        return -1;

    size_t res = fread(ptr, sizeof(item), count, f);

    if (ferror(f) != 0)
    {
        fclose(f);
        return -2;
    }

    if (fclose(f) == EOF)
        return -3;

    return res;
}

void print_item(const item a[], int count)
{
    printf("------------------------------\n");
    for (int i = 0; i < count; i++)
    {
        switch (a[i].type)
        {
        case TYPE_INT:
            printf("INT %d\n", a[i].value.number);
            break;
        case TYPE_FLOAT:
            printf("FLOAT %.2f\n", a[i].value.decimal);
            break;
        case TYPE_CHAR:
            printf("CHAR %c\n", a[i].value.letter);
            break;
        default:
            break;
        }
    }
}

int write_binary(const item *ptr, size_t count, const char *filename)
{

    FILE *f = fopen(filename, "wb");

    if (f == NULL)
        return -1;

    size_t ret = fwrite(ptr, sizeof(item), count, f);

    if (ret != count)
    {
        fclose(f);
        return -2;
    }
    if (fclose(f) == EOF)
        return -3;

    return 0;
}

#define COUNT 5

int main(void)
{

    item a[COUNT] = {
        {.type = TYPE_INT, .value.number = 42},
        {.type = TYPE_FLOAT, .value.decimal = 3.14f},
        {.type = TYPE_CHAR, .value.letter = 'M'},
        {.type = TYPE_INT, .value.number = 100},
        {.type = TYPE_FLOAT, .value.decimal = 9.81f}};

    int result = write_binary(a, COUNT, "saved_binary");
    if (result == -1)
        printf("Error streaming!");
    else if (result == -2)
        printf("Error writing file!");
    else if (result == -3)
        printf("Error closing file!");
    else
        printf("Succes!");

    item b[10];

    int recovered = read_binary(b, 10, "saved_binary");

    if (recovered >= 0)
    {
        printf("\nRecovered: %d items\n", recovered);
        print_item(b, recovered);
    }
    else
    {
        printf("\nError reading file: %d\n", recovered);
    }
}