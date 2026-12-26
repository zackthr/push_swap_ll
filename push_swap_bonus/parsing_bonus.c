#include "push_swap_bonus.h"

int ft_atoi(char *arg, t_list **a, int size)
{
    int i;
    int sign;
    long result;

    i = 0;
    sign = 1;
    result = 0;

    if (arg[i] == '-' || arg[i] == '+')
    {
        if (arg[i] == '-')
            sign = -sign;
        i++;
    }
    while (arg[i] >= '0' && arg[i] <= '9')
        result = result * 10 + (arg[i++] - '0');
    if (arg[i] == '\0' && !ft_isduplicate((result * sign), *a, size))
        ft_addback(a, ft_lstnew(result * sign));
    else
        return (0);
    i++;
    return (1);
}

int ft_isduplicate(long result, t_list *a, int size)
{   
    int i;

    i = 0;
    if (result < INT_MIN || result > INT_MAX)
        return (1);
    while (i < size)
    {
        if (result == *(a->value))
            return (1);
        a = a->next;
        i++;
    }
    return (0);
}

int ft_parse_helper(t_list **a, char *argv, int *stack_size)
{
    char    **array;
    int     j;

    j = 0;
    array = ft_split(argv);
    if (!array)
        return(0);
    while (array[j])
    {
        if (ft_atoi(array[j], a, *stack_size))
        {
            j++;
            (*stack_size)++;
        }
        else
        {
            ft_free(array, j);
            return (0);
        }
    }
    ft_free(array, j);
    return (1);
}

int ft_parse(t_list **a, char **argv, int size)
{
    int i;
    int stack_size;

    i = 1;
    stack_size = 0;
    while (i < size)
    {
        if (!ft_parse_helper(a, argv[i], &stack_size))
            return (0);
        i++;
    }
    ft_rank(*a);
    return (1);
}

