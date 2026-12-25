#include "push_swap_bonus.h"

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
void    ft_stack_free(t_list **a)
{
    t_list  *next;

    while (*a)
    {
        next = (*a)->next;
        free((*a)->value);
        free((*a)->rank);
        free(*a);
        *a = (*a)->next;
    }
    a = NULL;
}

int     ft_strlen(char *str)
{
    int i;

    if (!str)
        return (0);
    i = 0;
    while (str[i])
        i++;
    return (i);
}

int *ft_copy(int value)
{
    int *copy;

    copy = malloc(sizeof(int));
    *copy = value;
    return (copy);
}