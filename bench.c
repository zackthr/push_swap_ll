#include "push_swap.h"

void    ft_bench(int disorder, t_count *c, t_info *flag)
{
    int num1;
    int num2;

    num1 = disorder / 100;
    num2 = ((disorder / 10) % 10) * 10 + (disorder % 10);
    ft_printf("disorder: %d.%d%%\n", num1, num2);
    if (flag->adaptive > 0)
        ft_bench_adaptive(flag);
    else if (flag->simple == 2)
        ft_printf("strategy: Simple / O(nˆ2)\n");
    else if (flag->medium == 2)
        ft_printf("strategy: Medium / O(n√n)\n");
    else if (flag->complex == 2)
        ft_printf("strategy: Complex / O(n log n)\n");
    ft_printf("total_ops: %d\n", c->total);
    ft_printf("sa: %d sb: %d ss: %d pa: %d pb: %d \n", c->sa, c->sb, c->ss, c->pa, c->pb);
    ft_printf("ra: %d rb: %d rr: %d ", c->ra, c->rb, c->rr);
    ft_printf("rra: %d rrb: %d rrr: %d\n", c->rra, c->rrb, c->rrr);
}

void    ft_bench_adaptive(t_info *flag)
{
    if (flag->simple == 1)
        ft_printf("strategy: Adaptive / O(nˆ2)\n");
    else if (flag->medium == 1)
        ft_printf("strategy: Adaptive / O(n√n)\n");
    else if (flag->complex == 1)
        ft_printf("strategy: Adaptive / (n log n)\n");
}
