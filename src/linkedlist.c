#include <stdlib.h>
#include <stdio.h>

#include "../include/linkedlist.h"

void print_list(Node *head)
{
  
    while (head != NULL) 
    {
        head->print(head, head->Entry->type);
        head = head->next;
    }
    printf("NULL\n");
}


Node *create_node(Entry *value)
{
    Node *new_node = malloc(sizeof(Node));
    
    if (new_node == NULL) {
        fprintf(stderr, "Allocation failed in create_node");
        return NULL;
    }

    new_node->Entry = value;
    new_node->next = NULL;
    new_node->prev = NULL;
    // new_node->print = print;

    return new_node;
}

Node *init_node(Entry *d)
{
  Node *new = create_node(d);
  if (new == NULL) return NULL;
  return new;
}

int add_node(Node **head, Entry *Entry)
{
    Node *curr = *head;
    Node *new_node = create_node(Entry);
    
    if (new_node == NULL)
    {
        fprintf(stderr, "create_node failed!\n");
        return 0;
    }
    
    if (curr == NULL)
    {
        curr = new_node;
    } 
    else
    {    
        while (curr->next != NULL)
            curr = curr->next;
        
        new_node->prev = curr;
        curr->next = new_node;
    }
    return 1;
}
