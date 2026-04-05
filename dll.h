#ifndef HEADER_H
#define HEADER_H
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
//MACROS
#define SUCCESS 0
#define FAILURE -1
//double linked list structure
typedef struct node
{
    int data;
    struct node *prev;
    struct node *next;
}Dlist;
//Function declaration
//validation
int validate_args(int argc, char *argv[]);
//conversion
int string_to_list(char *str, Dlist **head, Dlist **tail);
//insert operation
int insert_last(Dlist **head, Dlist **tail, int data);
int insert_first(Dlist **head, Dlist **tail, int data);
//arithmetic operation
int add(Dlist *head1, Dlist *tail1,
        Dlist *head2, Dlist *tail2, 
        Dlist **headR, Dlist **tailR);
int sub(Dlist *head1, Dlist *tail1,
        Dlist *head2, Dlist *tail2,
        Dlist **headR, Dlist **tailR);
int mul(Dlist *head1, Dlist *tail1,
        Dlist *head2, Dlist *tail2,
        Dlist **headR, Dlist **tailR);
int divi(Dlist *head1, Dlist *tail1,
        Dlist *head2, Dlist *tail2,
        Dlist **headR, Dlist **tailR);
int is_greater_equal(Dlist *head1, Dlist *head2);        
//utility
void print_list(Dlist *head) ;
void free_list(Dlist **head, Dlist **tail);
#endif                       

