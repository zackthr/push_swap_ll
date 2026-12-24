#include "push_swap.h"

int     main(int argc, char **argv)
{
    t_list  *a;
    t_list  *b;
    t_count count;
    t_info  flag;

    ft_struct_initialize(&a, &b, &count, &flag);
    if (argc <= 1)
        return (0);
    if (!ft_parse(&a, &flag, argv, argc))
    {
        printf("Error\n");
        return (0);
    }
    ft_push_swap(&a, &b, &count, &flag);
    while (a)
    {
        printf("%d ", *(a->value));
        a = a->next;
    }
    return (0);
}
