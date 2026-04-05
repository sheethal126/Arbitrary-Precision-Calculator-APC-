#include "dll.h"
void print_list(Dlist *head)
{
    if (!head) // empty list
    {
        printf("0");
        return;
    }

    Dlist *temp = head;
    while (temp)
    {
        printf("%d", temp->data);
        temp = temp->next;
    }
}
