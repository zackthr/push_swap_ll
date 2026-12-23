#include "push_swap.h"

void    algorithm_radix(t_list **a, t_list **b)
{
    int     size;
    int     bit_max;
    int     bit;
    int     i;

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
                ra(a);
            else
                pb(b, a);
            i--;
        }
        while (*b)
            pa(a, b);
        bit++;
    }
}
