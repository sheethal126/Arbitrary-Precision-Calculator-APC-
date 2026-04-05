#include "dll.h"
void free_list(Dlist **head, Dlist **tail)
{
    if (!head || !*head)
        return; // empty list, nothing to free

    Dlist *temp = *head;
    Dlist *next_node;

    while (temp)
    {
        next_node = temp->next; // save next node
        free(temp);             // free current node
        temp = next_node;       // move to next
    }

    // Set head and tail to NULL after freeing
    *head = NULL;
    *tail = NULL;
}
