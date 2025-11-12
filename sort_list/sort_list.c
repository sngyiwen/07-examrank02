// typedef struct s_list t_list;

// struct s_list
// {
//     int     data;
//     t_list  *next;
// };

#include "list.h"

t_list    *sort_list(t_list* lst, int (*cmp)(int, int))
{
    int        tmp;
    t_list    *node;

    node = lst;
    while (lst->next)
    {
        if (!(*cmp)(lst->data, lst->next->data))
        {
            tmp = lst->data;
            lst->data = lst->next->data;
            lst->next->data = tmp;
            lst = node;
        }
        else
            lst = lst->next;
    }
    return (node);
}
/*
#include <stdlib.h>
#include <stdio.h>

int    ascending(int a, int b)
{
    return (a <= b); 
}

int    descending(int a, int b)
{
    return (a >= b);
}

t_list    *createnode(int n)
{
    t_list    *newnode;

    newnode = (t_list*)malloc(sizeof(t_list));
    if (newnode)
    {
        newnode->data = n;
        newnode->next = NULL;
    }
    return (newnode);
}

int    main(void)
{
    t_list    *list = NULL;
    t_list    *newnode;
    t_list    *temp;
    int        array[] = {3, 1, 2};
    int        i = 0;

    while (i < 3)
    {
        newnode = createnode(array[i]);
        if (!list)
            list = newnode;
        else
        {
            temp = list;
            while (temp->next)
                temp = temp->next;
            temp->next = newnode;
        }
        i++;
    }
    list = sort_list(list, ascending);
    temp = list;
    while (temp)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
    list = sort_list(list, descending);
    temp = list;
    while (temp)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    while (list)
    {
        temp = list;
        list = list->next;
        free(temp);
    }
    return (0);
}
*/