#include "push_swap.h"

void    pa(t_list **a, t_list **b, t_count *count)
{
    t_list  *node2;

    if (!*b)
        return ;
    node2 = (*b)->next;
    ft_addfront(a, *b);
    *b = node2;
    if (node2)
        node2->previous = NULL;
    count->pa++;
    count->total++;
    write(1, "pa\n", 3);
}

void    pb(t_list **b, t_list **a, t_count *count)
{
    t_list  *node2;

    if (!*a)
        return ;
    node2 = (*a)->next;
    ft_addfront(b, *a);
    *a = node2;
    if (node2)
        node2->previous = NULL;
    count->pb++;
    count->total++;
    write(1, "pb\n", 3);
}
