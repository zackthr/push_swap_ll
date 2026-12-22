#include "push_swap.h"

void    ft_insertion(t_list **a, t_list **b)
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
        size++;
    }
    while (size > 0)
    {
        pa(a, b);
        size--;   
    }
}


