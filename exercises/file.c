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

int save_items(const char *filename, const int count, const item *a)
{

    FILE *f;
    int e = 0;

    f = fopen(filename, "w");

    if (f == NULL)
        return -1;

    for (int i = 0; i < count; i++)
    {
        switch (a[i].type)
        {
        case TYPE_INT:
            e = fprintf(f, "INT %d\n", a[i].value.number);
            break;
        case TYPE_FLOAT:
            e = fprintf(f, "FLOAT %f\n", a[i].value.decimal);
            break;
        case TYPE_CHAR:
            e = fprintf(f, "CHAR %c\n", a[i].value.letter);
            break;
        default:
            fclose(f);
            return -2;
        }
        if (e < 0)
        {
            fclose(f);
            return -3;
        }
    }
    if (fclose(f) < 0)
        return -4;

    return 0;
}

int str_equal(const char *a, const char *b)
{

    size_t i = 0;
    while (a[i] == b[i])
    {
        if (a[i] == '\0')
            return 1;
        i++;
    }
    return 0;
}

int load_items(const char *filename, int capacity, item *a)
{

    FILE *f;
    char tag[16];
    int i = 0;

    f = fopen(filename, "r");

    if (f == NULL)
        return -1;

    while (fscanf(f, "%15s", tag) == 1)
    {
        if (i >= capacity)
        {
            fclose(f);
            return -5;
        }

        if (str_equal(tag, "INT"))
            a[i].type = TYPE_INT;
        else if (str_equal(tag, "FLOAT"))
            a[i].type = TYPE_FLOAT;
        else if (str_equal(tag, "CHAR"))
            a[i].type = TYPE_CHAR;
        else
        {
            fclose(f);
            return -2;
        }
        switch (a[i].type)
        {
        case TYPE_INT:
            if (fscanf(f, "%d", &a[i].value.number) != 1)
            {
                fclose(f);
                return -3;
            }
            break;
        case TYPE_FLOAT:
            if (fscanf(f, "%f", &a[i].value.decimal) != 1)
            {
                fclose(f);
                return -3;
            }
            break;
        case TYPE_CHAR:
            if (fscanf(f, " %c", &a[i].value.letter) != 1)
            {
                fclose(f);
                return -3;
            }
            break;
        default:
            break;
        }
        i++;
    }

    if (ferror(f) != 0)
    {
        fclose(f);
        return -1;
    }
    fclose(f);

    return i;
}

int print_file_fscanf(const char *filename)
{

    FILE *f;
    char tag[16];
    item itm;

    f = fopen(filename, "r");

    if (f == NULL)
        return -1;

    while (fscanf(f, "%15s", tag) == 1)
    {
        if (str_equal(tag, "INT"))
            itm.type = TYPE_INT;
        else if (str_equal(tag, "FLOAT"))
            itm.type = TYPE_FLOAT;
        else if (str_equal(tag, "CHAR"))
            itm.type = TYPE_CHAR;
        else
        {
            fclose(f);
            return -2;
        }
        switch (itm.type)
        {
        case TYPE_INT:
            if (fscanf(f, "%d", &itm.value.number) != 1)
            {
                fclose(f);
                return -3;
            }
            printf("type: %s | Value: %d \n", tag, itm.value.number);
            break;
        case TYPE_FLOAT:
            if (fscanf(f, "%f", &itm.value.decimal) != 1)
            {
                fclose(f);
                return -3;
            }
            printf("type: %s | Value: %f \n", tag, itm.value.decimal);
            break;
        case TYPE_CHAR:
            if (fscanf(f, " %c", &itm.value.letter) != 1)
            {
                fclose(f);
                return -3;
            }
            printf("type: %s | Value: %c \n", tag, itm.value.letter);
            break;
        default:
            break;
        }
    }

    if (ferror(f) != 0)
    {
        fclose(f);
        return -1;
    }
    fclose(f);

    return 0;
}

int print_file_fgets(const char *filename)
{

    FILE *f;
    char c[1024];

    f = fopen(filename, "r");

    if (f == NULL)
        return -1;

    while (fgets(c, sizeof c, f) != NULL)
    {
        printf("%s", c);
    }

    fclose(f);

    return 0;
}

int print_file_fgetc(const char *filename)
{

    FILE *f;
    int c;

    f = fopen(filename, "r");

    if (f == NULL)
        return -1;

    while ((c = fgetc(f)) != EOF)
    {
        putchar(c);
    }

    fclose(f);

    return 0;
}

#define COUNT 5
#define CAPACITY 10

int main(void)
{

    item a[COUNT] = {
        {.type = TYPE_INT, .value.number = 42},
        {.type = TYPE_FLOAT, .value.decimal = 3.14f},
        {.type = TYPE_CHAR, .value.letter = 'M'},
        {.type = TYPE_INT, .value.number = 100},
        {.type = TYPE_FLOAT, .value.decimal = 9.81f}};

    item b[CAPACITY];

    // int result = save_items("saved_items.txt", COUNT, a);
    // if (result == -1)
    //     printf("No se pudo crear STREAM");
    // else if(result == -2)
    //     printf("No se encontro caso");
    // else if(result == -3)
    //     printf("Error imprimiendo valores");
    // else if(result == -4)
    //     printf("Error de cierre");
    // else
    //     printf("All good my mango!");

    int res = load_items("saved_items.txt", CAPACITY, b);
    if (res == -1)
        printf("No se pudo crear STREAM");
    else if (res == -2)
        printf("No se encontro caso");
    else if (res == -3)
        printf("Error imprimiendo valores");
    else if (res == -4)
        printf("Error de cierre");
    else if (res == -5)
        printf("Error de capacidad");
    else
        printf("All good my mango!");
    if (res >= 0)
    {
        print_item(b, res);
    }
}

// int r = print_file_fscanf("items.txt");
// int r = print_file_fgets("items.txt");
// int r = print_file_fgetc("items.txt");
// if (r == 0)
//     printf("\nAll good!\n");
// else if (r == -1)
//     printf("No se leyeron las variables.");
// else if (r == -2)
//     printf("No se pudo inferir el tipo.");
// else if (r == -3)
//     printf("Error asignando valor.");