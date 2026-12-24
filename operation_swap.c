#include "push_swap.h"

void    swap_operation(t_list *stack, t_count *count)
{
    int     *tmp;
    t_list  *next;

    count->total++;
    if (!stack || !(stack->next))
        return ;
    next = stack->next;
    tmp = stack->value;
    stack->value = next->value;
    next->value = tmp;
}

void    sa(t_list *a, t_count *count)
{
    swap_operation(a, count);
    count->sa++;
    write(1, "sa\n", 3);
}

void    sb(t_list *b, t_count *count)
{
    swap_operation(b, count);
    count->sb++;
    write(1, "sb\n", 3);
}

void    ss(t_list *a, t_list *b, t_count *count)
{
    swap_operation(a, count);
    swap_operation(b, count);
    count->total--;
    count->ss++;
    write(1, "ss\n", 3);
}
