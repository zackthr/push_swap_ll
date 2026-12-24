#include "push_swap.h"

void    ft_three_sort(t_list **a, t_count *count, float disorder)
{
    if (disorder >= 1)
    {
        sa(*a, count);
        rra(a, count);
    }
    else if (disorder > 0.6)
        ra(a, count);
    else
    {
        if (*(*a)->value > *(*a)->next->value)
        {
            sa(*a, count);
            return ;
        }
        sa(*a, count);
        ra(a, count);
    }
}
