#include "push_swap.h"

int ft_offset(int size)
{
    int i;
    int result;

    i = 0;
    while (i * i <= size)
    {
        if ((i * i) == size)
            break ;
        i++;
    }
    result = 1.5 * i;
    return (result);
}

void    ft_range_based(t_list **a, t_list **b)
{
    int max_rank;
    int offset;
    int i;
    t_list  *c;

    offset = ft_offset(ft_lstsize(*a));
    i = 0;
    while (*a)
    {
        if (*((*a)->rank) <= i)
        {
            pb(b, a);
            i++;
            rb(b);
        }
        else if (*((*a)->rank) <= i + offset)
        {
            pb(b, a);
            i++;
        }
        else
            ra(a);
    }
    while (*b)
    {
        max_rank = ft_lstsize(*b) - 1;
        c = *b;
        i = 0;
        while (*(c)->rank != max_rank)
        {
            c = c->next;
            i++;
        }
        if (i < max_rank / 2)
        {
            while (i > 0)
            {
                rb(b);
                i--;
            }
        }
        else
        {
            while (i <= max_rank)
            {
                rrb(b);
                i++;
            }
        }
        pa(a, b);
    }
}