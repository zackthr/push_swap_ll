#include "push_swap.h"

void    pb(t_list **b, t_list **a)
{
    t_list  *next;

    if (!*a)
        return ;
    next = (*a)->next;
    (*a)->next = *b;
    


}