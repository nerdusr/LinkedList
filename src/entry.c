#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../include/entry.h"

void print_entry(Entry *e)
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

Entry *make_entry(void *value, size_t size, type_t type)
{
    if (value == NULL) return NULL;

    Entry *e = malloc(sizeof(Entry));
    if (!e) return NULL;
    
    memset(e, 0, sizeof(Entry));
    // For string, the size includes the number of characters plus the null terminator.
    size *= (type == STRING) ? strlen((char *) value) + 1 : 1;
    e->type = type;
    e->print = print_entry;
    e->value = malloc(size);
    
    if (e->value == NULL)
    {
        free(e);
        return NULL;
    };

    memcpy(e->value, value, size);
    return e;
}

void destroy_entry(Entry *e)
{
    free(e->value);
    free(e);
}

int main()
{
    Entry *e1 = make_entry(make_string("hello world"), sizeof(char *), STRING);
    if (!e1) return 1;

    print_entry(e1);
    destroy_entry(e1);

    return 0;
}