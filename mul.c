#include "dll.h"

int mul(Dlist *head1, Dlist *tail1,
        Dlist *head2, Dlist *tail2,
        Dlist **headR, Dlist **tailR)
{
    if (!head1 || !head2)
        return FAILURE;

    // Initialize result list with 0
    insert_first(headR, tailR, 0);

    Dlist *ptr2 = tail2;
    int zeros = 0; // number of zeros to append for place value

    // Loop through each digit of second number (from LSB)
    while (ptr2)
    {
        int carry = 0;
        Dlist *tempR = NULL;
        Dlist *tempTailR = NULL;

        // Append zeros for the current place value
        for (int z = 0; z < zeros; z++)
            insert_last(&tempR, &tempTailR, 0);

        Dlist *ptr1 = tail1;
        while (ptr1)
        {
            int prod = ptr1->data * ptr2->data + carry;
            carry = prod / 10;
            prod = prod % 10;

            insert_first(&tempR, &tempTailR, prod);
            ptr1 = ptr1->prev;
        }

        if (carry)
            insert_first(&tempR, &tempTailR, carry);

        // Add tempR to the main result
        Dlist *newHead = NULL, *newTail = NULL;
        add(*headR, *tailR, tempR, tempTailR, &newHead, &newTail);

        // Free old result and tempR
        free_list(headR, tailR);
        free_list(&tempR, &tempTailR);

        *headR = newHead;
        *tailR = newTail;

        zeros++;
        ptr2 = ptr2->prev;
    }

    // Remove leading zeros
    while (*headR && (*headR)->data == 0 && (*headR)->next)
    {
        Dlist *temp = *headR;
        *headR = (*headR)->next;
        (*headR)->prev = NULL;
        free(temp);
    }

    return SUCCESS;
}
