#include "push_swap.h"

void    algorithm_radix(t_list **a, t_list **b, t_count *count, float disorder)
{
    int     size;
    int     bit_max;
    int     bit;
    int     i;

    if (ft_lstsize(*a) == 3)
    {
        ft_three_sort(a, count, disorder);
        return ;
    }
    size = ft_lstsize(*a) - 1;
    bit_max = 0;
    while ((size >> bit_max) != 0)
        bit_max++;
    bit = 0;
    while (bit < bit_max)
    {
        i = ft_lstsize(*a);
        while (i > 0)
        {
            if ((((*(*a)->rank) >> bit) & 1) != 0)
                ra(a, count);
            else
                pb(b, a, count);
            i--;
        }
        while (*b)
            pa(a, b, count);
        bit++;
    }
}
