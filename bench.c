#include "push_swap.h"

void    ft_bench(int disorder, t_count c)
{
    int num1;
    int num2;

    num1 = disorder / 100;
    num2 = ((disorder / 10) % 10) * 10 + (disorder % 10);
    printf("disorder: %d.%d%%\n", num1, num2);
    printf("strategy: \n");
    printf("total_ops: %d\n", c.total);
    printf("sa: %d sb: %d ss: %d pa: %d pb: %d \n", c.sa, c.sb, c.ss, c.pa, c.pb);
    printf("ra: %d rb: %d rr: %d ", c.ra, c.rb, c.rr);
    printf("rra: %d rrb: %d rrr: %d\n", c.rra, c.rrb, c.rrr);
}
