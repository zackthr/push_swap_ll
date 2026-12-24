#include "push_swap.h"

int *ft_copy(int value)
{
    int *copy;

    copy = malloc(sizeof(int));
    *copy = value;
    return (copy);
}
t_count    ft_struct_iniliaze(void)
{
    t_count count;

    count.pa = 0;
    count.pb = 0;
    count.sa = 0;
    count.sb = 0;
    count.ss = 0;
    count.ra = 0;
    count.rb = 0;
    count.rr = 0;
    count.rra = 0;
    count.rrb = 0;
    count.rrr = 0;
    count.total = 1;
    return (count);
}