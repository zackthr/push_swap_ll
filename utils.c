#include "push_swap.h"

int *ft_copy(int value)
{
    int *copy;

    copy = malloc(sizeof(int));
    *copy = value;
    return (copy);
}

void    ft_rank(t_list *a)
{
    int rank;
    t_list  *c;
    t_list  *d;

    c = a;
    while (c)
    {
        rank = 0;
        d = a;
        while (d)
        {
            if (*(c->value) > *(d->value))
                rank++;
            d = d->next;
        }
        c->rank = ft_copy(rank);
        c = c->next;
    }
}

void    ft_struct_initialize(t_list **a, t_list **b, t_count *count, t_info *flag)
{
    count->pa = 0;
    count->pb = 0;
    count->sa = 0;
    count->sb = 0;
    count->ss = 0;
    count->ra = 0;
    count->rb = 0;
    count->rr = 0;
    count->rra = 0;
    count->rrb = 0;
    count->rrr = 0;
    count->total = 0;
    flag->simple = 0;
    flag->medium = 0;
    flag->complex = 0;
    flag->adaptive = 0;
    flag->bench = 0;
    flag->flag_duplicate = 0;
    *a = NULL;
    *b = NULL;
}

void    ft_chose_algorithm(t_list **a, t_list **b, t_count *count, t_info *flag, float disorder)
{
    if (disorder <= 0.2)
    {
        algorithm_insertion(a, b, count);
        flag->simple++;
    }
    else if (disorder > 0.2 && disorder <= 0.5)
    {
        algorithm_range_based(a, b, count);
        flag->medium++;
    }
    else if (disorder > 0.5)
    {
        algorithm_radix(a, b, count);
        flag->complex++;
    }
}

void    ft_push_swap(t_list **a, t_list **b, t_count *count, t_info *flag)
{
    float   disorder;

    disorder = compute_disorder(*a);
    if (flag->simple)
    {
        algorithm_insertion(a, b, count);
        flag->simple++;
    }
    else if (flag->medium)
    {
        algorithm_range_based(a, b, count);
        flag->medium++;
    }
    else if (flag->complex)
    {
        algorithm_radix(a, b, count);
        flag->complex++;
    }
    else if (flag->adaptive)
    {
        ft_chose_algorithm(a, b, count, flag, disorder);
        flag->adaptive++;
    }
    if (flag->bench)
        ft_bench((disorder * 10000), count, flag);
}
