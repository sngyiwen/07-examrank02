/*
//(Assignment name  : ft_list_size
Expected files   : ft_list_size.c
Allowed functions: 
--------------------------------------------------------------------------------

Write a function that returns the number of elements in the linked list that's
passed to it.

It must be declared as follows:

int	ft_list_size(t_list *begin_list);

You must use the following structure in your program ft_list_size.c :

typedef struct    s_list
{
    struct s_list *next;
    void          *data;
}                 t_list;
*/
#include <stdio.h>
#include <stdlib.h>

typedef struct    s_list
{
    struct s_list *next;
    void          *data;
}                 t_list;

// Function to calculate the size of the list
int ft_list_size(t_list *begin_list) {
    if (begin_list == NULL)
        return 0;
    else
        return 1 + ft_list_size(begin_list->next);
}

// // Utility function to create a new list node
// t_list *create_elem(void *data) {
//     t_list *new = malloc(sizeof(t_list));
//     if (new) {
//         new->data = data;
//         new->next = NULL;
//     }
//     return new;
// }

// int main() {
    // Creating a simple linked list
//     t_list *head = create_elem("Hello");
//     head->next = create_elem("World");
//     head->next->next = create_elem("!");

//     // Testing ft_list_size
//     int size = ft_list_size(head);
//     printf("List size: %d\n", size);

//     // Free the list (not shown for simplicity)

//     return 0;
// }
