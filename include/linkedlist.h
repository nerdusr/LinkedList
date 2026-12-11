#ifndef __ENTRY__H
#define __ENTRY__H

#include "entry.h"

typedef struct Node Node;
struct Node
{
  Entry *Entry;
  Node *prev;
  Node *next;
  void (*print) (Node *node, type_t t);
};

void print_list(Node *head);

Node *create_node(Entry *value);
Node *init_node(Entry *d);
int add_node(Node **head, Entry *Entry);

#endif