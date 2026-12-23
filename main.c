#include "push_swap.h"

int     main(int argc, char **argv)
{
    t_list  *a;
    t_list  *b;
    float   disorder;

    b = NULL;
    a = NULL;
    if (argc <= 1)
    return (0);
    if (!ft_parse(argv, &a, argc))
    {
        printf("Error\n");
        return (0);
    }
    disorder = compute_disorder(a);
    algorithm_range_based(&a, &b);
    // while (b)
    // {
    //     printf("%d ", *(b->value));
    //     b = b->next;
    // }
    // printf("\n");
    printf("disorder metric: %.2f\n", disorder);
    while (a)
    {
        printf("%d ", *(a->value));
        a = a->next;
    }
    return (0);
}