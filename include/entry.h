#pragma once

#include <stdlib.h>

#define CHAR_SIZE sizeof(char)
#define INT_SIZE sizeof(int)
#define FLOAT_SIZE sizeof(float)

typedef enum {
    NONE = 0,
    INT,
    FLOAT,
    STRING,
    CHAR,
} type_t;

typedef struct Entry Entry;

struct Entry
{
    type_t  type;
    void    *value;
    void    (*print)(Entry *e);
};

Entry *entry_make(void *value, size_t size, type_t type);
void   entry_destroy(Entry *e);
void   entry_print(Entry *e);
int   *entry_make_int(int n);
float *entry_make_float(float f);
char  *entry_make_char(char c);
char  *entry_make_string(char *str);
