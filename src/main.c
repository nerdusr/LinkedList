#include <stdlib.h>
#include <stdio.h>

#define i_addr(x) &(int){x}
#define f_addr(x) &(float){x}
#define c_addr(x) &(char){x}
#define s_addr(x) &x

typedef enum {
    NONE = 0,
    INT,
    FLOAT,
    STRING,
    CHAR
} Type;

typedef struct
{
    Type type_t;
    void *value;
} Data;

typedef struct Node Node;

struct Node
{
  Data *data;
  Node *prev;
  Node *next;
  void (*print) (Node *node, Type t);
};

void print_data(Node *node, Type t)
{
    void *v = node->data->value;
    switch (t)
    {
        case INT:
            printf("%d -> ", *(int *) v);
            break;
        
        case FLOAT:
            printf("%0.2f -> ", *(float *) v);
            break;
        
        case CHAR:
            printf("%c -> ", *(char *) v);
            break;
        
        case STRING:
            printf("%s -> ", (char *) v);
            break;

        default:
            break;
    }
}

void print_list(Node *head)
{
  
    while (head != NULL) 
    {
        head->print(head, head->data->type_t);
        head = head->next;
    }
    printf("NULL\n");
}

Data *make_data(Type t, void *data)
{
    Data *d = malloc(sizeof(Data));
    if (!d) return NULL;

    d->type_t = t;
    d->value = data;
    return d;
}

Node *create_node(Data *value)
{
    Node *new_node = malloc(sizeof(Node));
    
    if (new_node == NULL) {
        fprintf(stderr, "Allocation failed in create_node");
        return NULL;
    }

    new_node->data = value;
    new_node->next = NULL;
    new_node->prev = NULL;
    new_node->print = print_data;

    return new_node;
}

int add_node(Node **head, Data *data)
{
    Node *curr = *head;
    Node *new_node = create_node(data);
    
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

int main()
{   
    Node *head = create_node(make_data(CHAR, c_addr('c')));
    if (!head) return -1;

    add_node(&head, make_data(FLOAT,  f_addr(10.34)));
    add_node(&head, make_data(STRING, s_addr("HELLO")));
    add_node(&head, make_data(FLOAT,  f_addr(3.14)));
    add_node(&head, make_data(INT,    i_addr(14)));

    print_list(head);

    return 0;
}
