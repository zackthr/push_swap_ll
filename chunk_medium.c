#include "push_swap.h"

int     ft_square_root(int n)
{
    int     i;

    i = 0;
    while ((i + 1) * (i + 1) <= n)
        i++;
    return (i);
}
void    chunk_based(t_list **a, t_list **b, t_count *count)
{
    int     list_size;
    int     chunk_size;
    int     ecs; // each chunk size
    int     min;
    int     max;
    int     i;
    int     j;

    list_size = ft_lstsize(*a);
    chunk_size = ft_square_root(list_size);
    ecs = list_size / chunk_size;
    i = 0;
    while (i < chunk_size)
    {
        min = i * ecs;
        max = min + ecs - 1;
        j = 0;
        while (j < ecs)
        {
            if (*((*a)->rank) >= min && *((*a)->rank) <= max)
            {
                pb(b, a, count);
                j++;
            }
            else
                ra(a, count);
        }
        i++;
    }
}
