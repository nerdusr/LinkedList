#include <stdlib.h>
#include <stdio.h>
#include <string.h>

#include "../include/entry.h"

int main()
{   
    Entry *e1 = make_entry(make_int(20), sizeof(int), INT);
    Entry *e2 = make_entry(make_float(30.23), sizeof(float), FLOAT);

    e1->print(e1);
    e2->print(e2);

    return 0;
}
