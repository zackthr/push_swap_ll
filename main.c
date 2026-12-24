#include "push_swap.h"

int     main(int argc, char **argv)
{
    t_list  *a;
    t_list  *b;
    t_count count;
    t_info  flag;
    float   disorder;

    b = NULL;
    a = NULL;
    count = ft_struct_iniliaze();
    if (argc <= 1)
    return (0);
    if (!ft_parse(argv, &a, argc))
    {
        printf("Error\n");
        return (0);
    }
    disorder = compute_disorder(a);
    algorithm_range_based(&a, &b, &count);
    ft_bench((disorder * 10000), count);
    while (a)
    {
        printf("%d ", *(a->value));
        a = a->next;
    }
    return (0);
}