#include "push_swap.h"

void    ft_chose_algorithm(t_list **a, t_list **b, t_count *count, t_info *flag, float disorder)
{
    if (disorder <= 0.2)
    {
        algorithm_insertion(a, b, count, disorder);
        flag->simple++;
    }
    else if (disorder > 0.2 && disorder <= 0.5)
    {
        algorithm_range_based(a, b, count, disorder);
        flag->medium++;
    }
    else if (disorder > 0.5)
    {
        algorithm_radix(a, b, count, disorder);
        flag->complex++;
    }
}

void    ft_push_swap(t_list **a, t_list **b, t_count *count, t_info *flag, float disorder)
{
    if (flag->simple)
    {
        algorithm_insertion(a, b, count, disorder);
        flag->simple++;
    }
    else if (flag->medium)
    {
        algorithm_range_based(a, b, count, disorder);
        flag->medium++;
    }
    else if (flag->complex)
    {
        algorithm_radix(a, b, count, disorder);
        flag->complex++;
    }
    else
    {
        ft_chose_algorithm(a, b, count, flag, disorder);
        flag->adaptive++;
    }
    if (flag->bench)
        ft_bench((disorder * 10000), count, flag);
}


