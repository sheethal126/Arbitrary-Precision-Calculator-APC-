#include "dll.h"
int sub(Dlist *head1, Dlist *tail1,
        Dlist *head2, Dlist *tail2,
        Dlist **headR, Dlist **tailR)
{
    int borrow = 0, diff;
    int d1, d2;
    int negative = 0;

    /* --------- STEP 1: Compare numbers --------- */
    Dlist *t1 = head1, *t2 = head2;
    int len1 = 0, len2 = 0;

    while (t1)
    {
        len1++;
        t1 = t1->next;
    }

    while (t2)
    {
        len2++;
        t2 = t2->next;
    }

    if (len1 < len2)
        negative = 1;
    else if (len1 == len2)
    {
        t1 = head1;
        t2 = head2;
        while (t1 && t2)
        {
            if (t1->data < t2->data)
            {
                negative = 1;
                break;
            }
            else if (t1->data > t2->data)
                break;

            t1 = t1->next;
            t2 = t2->next;
        }
    }

    /* If num2 > num1 → swap lists */
    if (negative)
    {
        Dlist *tmp;
        tmp = head1; head1 = head2; head2 = tmp;
        tmp = tail1; tail1 = tail2; tail2 = tmp;
    }

    /* --------- STEP 2: Subtraction --------- */
    while (tail1)
    {
        d1 = tail1->data - borrow;

        if (tail2)
            d2 = tail2->data;
        else
            d2 = 0;

        if (d1 < d2)
        {
            d1 += 10;
            borrow = 1;
        }
        else
            borrow = 0;

        diff = d1 - d2;
        insert_first(headR, tailR, diff);

        tail1 = tail1->prev;
        if (tail2)
            tail2 = tail2->prev;
    }

    /* --------- STEP 3: Remove leading zeros --------- */
    while (*headR && (*headR)->data == 0 && (*headR)->next)
    {
        Dlist *temp = *headR;
        *headR = (*headR)->next;
        (*headR)->prev = NULL;
        free(temp);
    }

    /* --------- STEP 4: Print sign if negative --------- */
    if (negative)
        printf("-");

    return SUCCESS;
}
