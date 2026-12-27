#include "push_swap.h"

void    pb(t_list **b, t_list **a)
{
    t_list  *tmp;

    if (!*a)
        return ;
    tmp = (*a)->next; 
    (*a)->next = *b;
    if (*b)
        (*b)->previous = *a;
    *b = *a;
    *a = tmp;
    if (*a)
        (*a)->previous = NULL;
}
void    pa(t_list   **a, t_list  **b)
{
    t_list  *tmp;

    if (!*b)
        return ;
    tmp = (*b)->next;
    (*b)->next = *a;
    if (*a)
        (*a)->previous = *b;
    *a = *b;
    *b = tmp;
    if (*b)
        (*b)->previous = NULL;
}
