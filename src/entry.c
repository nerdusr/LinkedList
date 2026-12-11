#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../include/entry.h"

void print_int(Entry *e)     { printf("%d -> ", *(int *) e->value);     }
void print_float(Entry *e)   { printf("%.2f -> ", *(float *) e->value); }
void print_char(Entry *e)    { printf("%c -> ", *(char *) e->value);    }
void print_string(Entry *e)  { printf("%s -> ", (char *) e->value);     }

Entry *make_entry(void *value, size_t size, type_t type)
{
    Entry *e = malloc(sizeof(Entry));
    if (!e) return NULL;

    memset(e, 0, sizeof(Entry));
    
    e->type = type;
    
    e->value = malloc(size);
    if (e->value == NULL) return NULL;

    memcpy(e->value, value, size);
    
    switch (type)
    {
        case INT:
            e->print = print_int;
            break;
        
        case FLOAT:
            e->print = print_float;
            break;
        
        case CHAR:
            e->print = print_char;
            break;
        
        case STRING:
            e->print = print_string;
            break;

        default:
            free(e->value);
            free(e);
            return NULL;
            break;
    }       

    return e;
}

void free_entry(Entry *e)
{
    free(e->value);
    free(e->print);
    free(e);
}

void print_entry(Entry *e)
{
    void *v = e->value;
    switch (e->type)
    {
        case INT:
            print_int(v);
            break;
        
        case FLOAT:
            print_float(v);
            break;
        
        case CHAR:
            print_char(v);
            break;
        
        case STRING:
            print_string(v);
            break;

        default:
            break;
    }       
}

