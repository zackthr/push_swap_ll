#include "push_swap.h"

int ft_isduplicate(int result, t_list *a, int size)
{   
    int i;

    i = 0;
    while (i < size - 1)
    {
        if (result == *(a->value))
            return (1);
        a = a->next;
        i++;
    }
    return (0);
}

int ft_parse(char **argv, t_list **a, int size)
{
    int i;
    int j;
    int sign;
    int result;

    i = 1;
    while (i < size)
    {
        sign = 1;
        result = 0;
        j = 0;
        if (argv[i][j] == '-' || argv[i][j] == '+')
        {
            if (argv[i][j] == '-')
                sign = -sign;
            j++;
        }
        while (argv[i][j] >= '0' && argv[i][j] <= '9')
            result = result * 10 + (argv[i][j++] - '0');
        if (argv[i][j] == '\0' && !ft_isduplicate((result * sign), *a, i))
            ft_addback(a, ft_lstnew(result * sign));
        else
            return (0);
        i++;
    }
    ft_rank(*a);
    return (1);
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
        // printf("rank of %d is %d\n", *(c->value), rank);
        c->rank = ft_copy(rank);
        c = c->next;
    }
}
