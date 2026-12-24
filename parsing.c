#include "push_swap.h"

int ft_isduplicate(int result, t_list *a, int size)
{   
    int i;

    i = 0;
    while (i < size)
    {
        if (result == *(a->value))
            return (1);
        a = a->next;
        i++;
    }
    return (0);
}

int ft_atoi(char *arg, t_list **a, int size)
{
    int i;
    int sign;
    int result;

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

int ft_flag(char *argv, t_info *flag)
{
    if (ft_flag_check("--simple", argv, flag))
        flag->simple++;
    else if (ft_flag_check("--medium", argv, flag))
        flag->medium++;
    else if (ft_flag_check("--complex", argv, flag))
        flag->complex++;
    else if (ft_flag_check("--adaptive", argv, flag))
        flag->adaptive++;
    else if (ft_flag_check("--bench", argv, flag))
        flag->bench++;
    else
        return (0);
    if (!ft_flag_check("--bench", argv, flag))
        flag->flag_duplicate++;
    return (1);
}

int    ft_flag_check(char  *str1, char *str2, t_info *flag)
{
    int i;

    if (!str1 && !str2)
    {
        if (flag->flag_duplicate == 2 || flag->bench == 2)
            return (-1);
        return (1);
    }
    i = 0;
    while (str2[i] && str1[i] && str2[i] == str1[i])
        i++;
    if (str2[i] == '\0' && str1[i] == '\0')
        return (1);
    return (0);
}

int ft_parse(t_list **a, t_info *flag, char **argv, int size)
{
    int i;
    int stack_size;

    i = 1;
    stack_size = 0;
    while (i < size)
    {
        if (!ft_flag(argv[i], flag))
        {
            if (ft_atoi(argv[i], a, stack_size))
            {
                i++;
                stack_size++;
            }
            else
                return (0);
        }
        else
            i++;
    }
    if (ft_flag_check(NULL, NULL, flag) == -1)
        return (0);
    ft_rank(*a);
    return (1);
}
