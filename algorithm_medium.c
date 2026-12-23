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

void    ft_halfsort(t_list **a, t_list **b, int offset)
{
    int i;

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
}

void    ft_biggest_rank(t_list *temp, t_list **b, int i)
{
    int max_rank;

    max_rank = ft_lstsize(*b) - 1;
    while (*(temp)->rank != max_rank)
    {
        temp = temp->next;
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
}

void    algorithm_range_based(t_list **a, t_list **b)
{
    int offset;
    int i;
    t_list  *temp;

    offset = ft_offset(ft_lstsize(*a));
    ft_halfsort(a, b, offset);    
    while (*b)
    {
        temp = *b;
        i = 0;
        ft_biggest_rank(temp, b, i);
        pa(a, b);
    }
}
