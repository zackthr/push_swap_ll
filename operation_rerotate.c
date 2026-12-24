#include "push_swap.h"

void    reverse_rotate_operation(t_list **stack, t_count *count)
{
    t_list  *tail;
    t_list  *head;

    count->total++;
    if (!*stack || !((*stack)->next))
        return ;
    head = *stack;
    tail = ft_lstlast(*stack);
    tail->previous->next = NULL;
    (*stack)->previous = tail;
    tail->next = *stack;
    *stack = tail;
    tail->previous = NULL;
}

void    rra(t_list **a, t_count *count)
{
    reverse_rotate_operation(a, count);
    count->rra++;
    write(1, "rra\n", 4);
}

void    rrb(t_list **b, t_count *count)
{
    reverse_rotate_operation(b, count);
    count->rrb++;
    write(1, "rrb\n", 4);
}

void    rrr(t_list **a, t_list **b, t_count *count)
{
    reverse_rotate_operation(a, count);
    reverse_rotate_operation(b, count);
    count->total--;
    count->rrr++;
    write(1, "rrr\n", 4);
}
