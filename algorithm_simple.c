#include "push_swap.h"

void    ft_correct_position(t_list **a, t_list **b, int size, int r)
{
    int i;

    i = 0;
    while (i < size - r)
    {
        rb(b);
        i++;
    }
    pb(b, a);
    while (i > 0)
    {
        rrb(b);
        i--;
    }
}

void    algorithm_insertion(t_list **a, t_list **b)
{
    t_list  *last;
    int size;
    int r;
    int i;

    pb(b, a);
    size = 1;
    i = 0;
    while (*a)
    {
        last = ft_lstlast(*b);
        r = 0;
        while (last && *((*a)->value) > *(last->value))
        {
            r++;
            last = last->previous;
        }
        ft_correct_position(a, b, size, r);
        size++;
    }
    while (size > 0)
    {
        pa(a, b);
        size--;   
    }
}


