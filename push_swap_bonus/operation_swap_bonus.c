#include "push_swap_bonus.h"

void    swap_operation(t_list *stack)
{
    int     *tmp1;
    int     *tmp2;
    t_list  *next;

    if (!stack || !(stack->next))
        return ;
    next = stack->next;
    tmp1 = stack->value;
    tmp2 = stack->rank;
    stack->value = next->value;
    stack->rank = next->rank;
    next->value = tmp1;
    next->rank = tmp2;
}

void    sa(t_list *a)
{
    swap_operation(a);
    write(1, "sa\n", 3);
}

void    sb(t_list *b)
{
    swap_operation(b);
    write(1, "sb\n", 3);
}

void    ss(t_list *a, t_list *b)
{
    swap_operation(a);
    swap_operation(b);
    write(1, "ss\n", 3);
}
