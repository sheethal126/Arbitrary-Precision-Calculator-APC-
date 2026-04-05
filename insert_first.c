#include "dll.h"
int insert_first(Dlist **head, Dlist **tail, int data)
{
    // Create a new node
    Dlist *new_node = (Dlist *)malloc(sizeof(Dlist));
    if (!new_node)
        return FAILURE; // memory allocation failed

    new_node->data = data;
    new_node->prev = NULL; // new head has no previous
    new_node->next = *head; // next is current head

    if (*head) // if list is not empty
        (*head)->prev = new_node;
    else       // list is empty, new node is also tail
        *tail = new_node;

    *head = new_node; // update head pointer

    return SUCCESS;
}
