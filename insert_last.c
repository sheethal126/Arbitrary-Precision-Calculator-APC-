#include "dll.h"
int insert_last(Dlist **head, Dlist **tail, int data)
{
    // Create a new node
    Dlist *new_node = (Dlist *)malloc(sizeof(Dlist));
    if (!new_node)
        return FAILURE; // memory allocation failed

    new_node->data = data;
    new_node->next = NULL; // it's going to be last
    new_node->prev = *tail; // previous is current tail

    if (*tail) // if list is not empty
        (*tail)->next = new_node;
    else       // list is empty, new node is also head
        *head = new_node;

    *tail = new_node; // update tail pointer

    return SUCCESS;
}
