
#include "dll.h"
int validate_args(int argc, char *argv[])
{
    /* Check argument count */
    if (argc != 4)
    {
        printf("Usage: ./a.out <num1> <operator> <num2>\n");
        return FAILURE;
    }

    /* Validate operator */
    char op = argv[2][0];
    if (!(op == '+' || op == '-' || op == '*' || op == '/'))
    {
        printf("ERROR: Invalid operator\n");
        return FAILURE;
    }

    /* Validate first operand */
    for (int i = 0; argv[1][i]; i++)
    {
        if (!isdigit(argv[1][i]))
        {
            printf("ERROR: First operand is not numeric\n");
            return FAILURE;
        }
    }

    /* Validate second operand */
    for (int i = 0; argv[3][i]; i++)
    {
        if (!isdigit(argv[3][i]))
        {
            printf("ERROR: Second operand is not numeric\n");
            return FAILURE;
        }
    }

    /* Division by zero check */
    if (op == '/' && argv[3][0] == '0')
    {
        printf("ERROR: Division by zero\n");
        return FAILURE;
    }

    return SUCCESS;
}
