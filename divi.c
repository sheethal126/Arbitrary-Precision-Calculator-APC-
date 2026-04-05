#include "dll.h"

// Helper function: returns 1 if num1 >= num2, else 0
int is_greater_equal(Dlist *head1, Dlist *head2)
{
    Dlist *t1 = head1;
    Dlist *t2 = head2;
    int len1 = 0, len2 = 0;

    while (t1) { len1++; t1 = t1->next; }
    while (t2) { len2++; t2 = t2->next; }

    if (len1 > len2) return 1;
    if (len1 < len2) return 0;

    t1 = head1;
    t2 = head2;

    while (t1 && t2)
    {
        if (t1->data > t2->data) return 1;
        if (t1->data < t2->data) return 0;
        t1 = t1->next;
        t2 = t2->next;
    }

    return 1; // equal
}

int divi(Dlist *head1, Dlist *tail1,
         Dlist *head2, Dlist *tail2,
         Dlist **headR, Dlist **tailR)
{
    if (!head1 || !head2) return FAILURE;

    // Check division by zero
    if (head2->data == 0 && head2->next == NULL)
    {
        printf("ERROR: Division by zero\n");
        return FAILURE;
    }

    // Initialize quotient as 0
    insert_first(headR, tailR, 0);

    Dlist *remainder_head = NULL, *remainder_tail = NULL;
    Dlist *ptr = head1;

    while (ptr)
    {
        // Bring down next digit to remainder
        insert_last(&remainder_head, &remainder_tail, ptr->data);

        // Remove leading zeros in remainder
        while (remainder_head && remainder_head->data == 0 && remainder_head->next)
        {
            Dlist *temp = remainder_head;
            remainder_head = remainder_head->next;
            remainder_head->prev = NULL;
            free(temp);
        }

        // Count how many times divisor fits
        int count = 0;
        while (is_greater_equal(remainder_head, head2))
        {
            Dlist *tmp_head = NULL, *tmp_tail = NULL;
            sub(remainder_head, remainder_tail, head2, tail2, &tmp_head, &tmp_tail);

            // Free old remainder
            free_list(&remainder_head, &remainder_tail);

            remainder_head = tmp_head;
            remainder_tail = tmp_tail;

            count++;
        }

        // Append count to quotient
        insert_last(headR, tailR, count);

        ptr = ptr->next;
    }

    // Remove leading zeros in quotient
    while (*headR && (*headR)->data == 0 && (*headR)->next)
    {
        Dlist *temp = *headR;
        *headR = (*headR)->next;
        (*headR)->prev = NULL;
        free(temp);
    }

    // Free remainder
    free_list(&remainder_head, &remainder_tail);

    return SUCCESS;
}
