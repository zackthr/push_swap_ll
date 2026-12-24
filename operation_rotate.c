#include "push_swap.h"

void    rotate_operation(t_list **stack, t_count *count)
{
    t_list  *tail;
    t_list  *next;

    count->total++;
    if (!*stack || !((*stack)->next))
        return ;
    next = (*stack)->next;
    tail = ft_lstlast(*stack);
    tail->next = *stack;
    (*stack)->previous = tail;
    (*stack)->next = NULL;
    *stack = next;
    next->previous = NULL;
}

void    ra(t_list **a, t_count *count)
{
    rotate_operation(a, count);
    count->ra++;
    write(1, "ra\n", 3);
}

void    rb(t_list **b, t_count *count)
{
    rotate_operation(b, count);
    count->rb++;
    write(1, "rb\n", 3);
}

void    rr(t_list **a, t_list **b, t_count *count)
{
    rotate_operation(a, count);
    rotate_operation(b, count);
    count->total--;
    count->rr++;
    write(1, "rr\n", 3);
}