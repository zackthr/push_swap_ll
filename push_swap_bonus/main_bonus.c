#include "push_swap_bonus.h"

void     ft_checker(t_list *a, t_list *b)
{
    t_list  *tmp;

    tmp = a;
    if (ft_lstsize(b) != 0)
        ft_free_all(&a, NULL, NULL, "KO\n", 1);
    while (a->next)
    {
        if (*a->rank > *a->next->rank)
            ft_free_all(&tmp, NULL, NULL, "KO\n", 1);
        a = a->next;
    }
    ft_free_all(&tmp, NULL, NULL, "OK\n", 1);
}

int     main(int argc, char **argv)
{
    t_list  *a;
    t_list  *b;
    char    *ops;

    ops = NULL;
    a = NULL;
    b = NULL;
    if (argc <= 1)
        return (0);
    if (!ft_parse(&a, argv, argc))
        ft_free_all(&a, NULL, NULL, "Error\n", 2);
    ops = ft_read(&a, 0, ops);
    if (!ops)
        ft_free_all(&a, NULL, NULL, "Error\n", 2);
    ft_execute(&a, &b, ops);
    ft_checker(a, b);
    return (0);
}
