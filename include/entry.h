#include <stdlib.h>

typedef enum {
    NONE = 0,
    INT,
    FLOAT,
    STRING,
    CHAR,
} type_t;

#define make_int(data)      &(int){data}
#define make_float(data)    &(float){data}
#define make_char(data)     &(char){data}
#define make_string(data)   (char *){data}

typedef struct Entry Entry;

struct Entry
{
    type_t type;
    void *value;
    void (*print)(Entry *e);
};

Entry *make_entry(void *value, size_t size, type_t type);
void destroy_entry(Entry *e);
void print_entry(Entry *e);