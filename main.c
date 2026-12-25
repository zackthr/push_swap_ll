#include "push_swap.h"
#include "ft_printf.h"

int     main(int argc, char **argv)
{
    t_list  *a;
    t_list  *b;
    t_count count;
    t_info  flag;
    float   disorder;

    ft_struct_initialize(&a, &b, &count, &flag);
    if (argc <= 1)
        return (0);
    if (!ft_parse(&a, &flag, argv, argc))
    {
        write(1, "Error\n", 6);
        ft_stack_free(&a);
        return (0);
    }
    disorder = compute_disorder(a);
    if (disorder == 0)
    {
        if (flag.bench == 1)
            ft_bench((disorder * 10000), &count, &flag);
        return (0);
    }
    ft_push_swap(&a, &b, &count, &flag, disorder);
    while (a)
    {
        ft_printf("%d ", *a->value);
        a = a->next;
    }
    ft_stack_free(&a);
    return (0);
}
