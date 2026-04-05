#include "dll.h"

int add(Dlist *head1, Dlist *tail1,
        Dlist *head2, Dlist *tail2,
        Dlist **headR, Dlist **tailR)
{
    int carry = 0;
    int sum;
    int d1, d2;

    while (tail1 != NULL || tail2 != NULL)
    {
        if (tail1 != NULL)
            d1 = tail1->data;
        else
            d1 = 0;

        if (tail2 != NULL)
            d2 = tail2->data;
        else
            d2 = 0;

        sum = d1 + d2 + carry;
        carry = sum / 10;
        sum = sum % 10;

        insert_first(headR, tailR, sum);

        if (tail1 != NULL)
            tail1 = tail1->prev;

        if (tail2 != NULL)
            tail2 = tail2->prev;
    }

    if (carry != 0)
    {
        insert_first(headR, tailR, carry);
    }

    return SUCCESS;
}
