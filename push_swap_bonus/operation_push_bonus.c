#include "push_swap_bonus.h"

void    pa(t_list **a, t_list **b)
{
    t_list  *node2;

    if (!*b)
        return ;
    node2 = (*b)->next;
    ft_addfront(a, *b);
    *b = node2;
    if (node2)
        node2->previous = NULL;
    write(1, "pa\n", 3);
}

void    pb(t_list **b, t_list **a)
{
    t_list  *node2;

    if (!*a)
        return ;
    node2 = (*a)->next;
    ft_addfront(b, *a);
    *a = node2;
    if (node2)
        node2->previous = NULL;
    write(1, "pb\n", 3);
}
