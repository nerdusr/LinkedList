#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <assert.h>

#include "../include/entry.h"

void entry_print(Entry *e)
{
    void *v = e->value;
    switch (e->type)
    {
        case INT:
            printf("%d -> ", *(int *) v);
            break;
        case FLOAT:
            printf("%f -> ", *(float *) v);
            break;
        case CHAR:
            printf("%c -> ", *(char *) v); 
            break;
        case STRING:
            printf("%s -> ", (char *) v);  
            break;
        default:
            printf("Invalid type!\n");
            break;
    }
}

Entry *entry_make(void *value, size_t size, type_t type)
{
    if (value == NULL) return NULL;

    Entry *e = malloc(sizeof(Entry));
    if (!e) return NULL;
    
    memset(e, 0, sizeof(Entry));
    e->type = type;
    // For string, the size includes the number of characters plus the null terminator.
    size *= (type == STRING) ? strlen((char *) value) + 1 : 1;
    e->print = entry_print;
    e->value = malloc(size);
    
    if (e->value == NULL)
    {
        free(e);
        return NULL;
    };

    memcpy(e->value, value, size);
    free(value);    
    return e;
}

int *entry_make_int(int n)
{
    int *number = malloc(INT_SIZE);
    if (!number) return NULL;
    *number = n;
    return number;
}

float *entry_make_float(float f)
{
    float *number = malloc(FLOAT_SIZE);
    if (!number) return NULL;
    *number = f;
    return number;
}

char *entry_make_char(char c)
{
    char *ch = malloc(CHAR_SIZE);
    if (!ch) return NULL;
    *ch = c;
    return ch;
}

char *entry_make_string(char *str)
{
    size_t size = strlen(str) + 1;           // include null-terminator character
    char *string = malloc(CHAR_SIZE * size);
    if (!string) return NULL;
    memcpy(string, str, size);
    return string;
}

void entry_destroy(Entry *e)
{
    if (e->value == NULL || e == NULL) return ;
    free(e->value);
    free(e);
}
