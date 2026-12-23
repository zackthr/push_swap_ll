#include "push_swap.h"

int     main(int argc, char **argv)
{
    t_list  *a;
    t_list  *b;

    b = NULL;
    a = NULL;
    if (argc <= 1)
    return (0);
    if (!ft_parse(argv, &a, argc))
    {
        printf("Error\n");
        return (0);
    }
    printf("disorder metric: %.2f\n", compute_disorder(a));
    ft_range_based(&a, &b);
    // while (b)
    // {
    //     printf("%d ", *(b->value));
    //     b = b->next;
    // }
    // printf("\n");
    while (a)
    {
        printf("%d ", *(a->value));
        a = a->next;
    }
    return (0);
}