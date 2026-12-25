#include "push_swap.h"

void    pb(t_list **a, t_list **b)
{
    t_list  *next;

    if (!*a)
        return ;
    next = (*a)->next;
    *b = *a;
    *a = next;
    (*a)->previous = NULL;
}
