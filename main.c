/*name:Sheethal c
date: 10.02.2026*/
/*The Arbitrary Precision Calculator (APC) is a command-line based C program designed to
  perform arithmetic operations on very large integers that cannot be handled by standard data types
  like int or long. To overcome this limitation, the calculator represents numbers using doubly linked
 lists, where each node stores a single digit.*/
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "dll.h"
int main(int argc, char *argv[])
{
    //variable declaration
Dlist *head1=NULL, *tail1=NULL;
Dlist *head2=NULL,*tail2=NULL;
Dlist *headR=NULL,*tailR=NULL;
//validate count(argc 4)
if(argc !=4)
{
printf("Usage:./a.out <num1> <operator> <num2>");
return 1;
}
//validate operator
char operator;
operator=argv[2][0];
if(!(operator=='+'||operator=='-'||operator=='*'||operator=='/'))
{
printf("Error:Invalid operator\n");
return 1;
}
//validate digits in argv[1] and argv[3]
for(int i=0;argv[1][i];i++)
{
    if(!isdigit(argv[1][i]))
    {
        printf("ERROR:First operand is not numerical\n");
        return 1;
    }
}
for (int i = 0; argv[3][i]; i++)
    {
        if (!isdigit(argv[3][i]))
        {
            printf("ERROR: Second operand is not numeric\n");
            return 1;
        }
    }
    //convert strings to doubly linked lists
    string_to_list(argv[1], &head1, &tail1);
    string_to_list(argv[3], &head2,&tail2);
    //perforn operation
    switch(operator)
    {
        case '+':
        add(head1, tail1, head2, tail2, &headR, &tailR);
        break;
        case '-':
            sub(head1, tail1, head2, tail2, &headR, &tailR);
            break;

        case '*':
            mul(head1, tail1, head2, tail2, &headR, &tailR);
            break;

        case '/':
            divi(head1, tail1, head2, tail2, &headR, &tailR);
            break;
    }
    //print result
    printf("Result: ");
    print_list(headR);
    printf("\n");
    return 0;
}