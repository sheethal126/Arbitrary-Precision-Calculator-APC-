#include "dll.h"
int string_to_list(char *str, Dlist **head, Dlist **tail)
{
    if (!str || !*str) // empty string check
        return FAILURE;

    // Loop through each character in the string
    for (int i = 0; str[i]; i++)
    {
        if (!isdigit(str[i])) // safety check
            return FAILURE;

        int digit = str[i] - '0'; // convert char to int
        // Insert each digit at the end to preserve order
        if (insert_last(head, tail, digit) == FAILURE)
            return FAILURE;
    }

    return SUCCESS;
}
