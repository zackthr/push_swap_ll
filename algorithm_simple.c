#include "push_swap.h"

void    ft_correct_position(t_list **a, t_list **b, int size, int r, t_count *count)
{
    int i;

    i = 0;
    if (r < size / 2)
    {
        while (i++ < r)
            rrb(b, count);
        pb(b, a, count);
        while (--i >= 0)
            rb(b, count);
    }
    else
    {
        while (i++ < size - r)
            rb(b, count);
        pb(b, a, count);
        while (--i > 0)
            rrb(b, count);
    }
}

void    algorithm_insertion(t_list **a, t_list **b, t_count *count, float disorder)
{
    t_list  *last;
    int size;
    int r;

    if (ft_minimum_sort(a, b, count, disorder))
        return ;
    pb(b, a, count);
    size = 1;
    while (*a)
    {
        last = ft_lstlast(*b);
        r = 0;
        while (last && *((*a)->value) > *(last->value))
        {
            r++;
            last = last->previous;
        }
        ft_correct_position(a, b, size, r, count);
        size++;
    }
    while (size > 0)
    {
        pa(a, b, count);
        size--;   
    }
}


