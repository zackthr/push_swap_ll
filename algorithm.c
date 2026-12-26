#include "push_swap.h"

void    ft_three_sort(t_list **a, t_count *count, float disorder)
{
    if (disorder == 0)
        return ;
    else if (disorder >= 1)
    {
        sa(*a, count);
        rra(a, count);
    }
    else if (disorder > 0.6)
    {
        if (*(*a)->value > *(*a)->next->value)
            ra(a, count);
        else
            rra(a, count);
    }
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

void    ft_half_sort(t_list *tmp, t_list **a, t_list **b, t_count *count, int max_rank)
{
    int i;

    i = 0;
    while (*(tmp)->rank != max_rank)
    {
        tmp = tmp->next;
        i++;
    }
    if (i < max_rank / 2)
    {
        while (i > 0)
        {
            ra(a, count);
            i--;
        }
    }
    else
    {
        while (i <= max_rank)
        {
            rra(a, count);
            i++;
        }
    }
    pb(b, a, count);
}

int    ft_minimum_sort(t_list **a, t_list **b, t_count *count, float disorder)
{
    int size;
    t_list  *tmp;

    size = ft_lstsize(*a);
    if (size == 3)
        ft_three_sort(a, count, disorder);
    else if (size == 5)
    {
        while (size > 3)
        {
            tmp = *a;
            ft_half_sort(tmp, a, b, count, size - 1);
            size--;
        }
        ft_three_sort(a, count, compute_disorder(*a));
        if (compute_disorder(*b) == 0)
            sb(*b, count);
        pa(a, b, count);
        pa(a, b, count);
        ra(a, count);
        ra(a, count);
    }
    else
        return (0);
    return (1);
}

