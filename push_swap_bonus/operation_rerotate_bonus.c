#include "push_swap_bonus.h"

void    reverse_rotate_operation(t_list **stack)
{
    t_list  *tail;
    t_list  *head;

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

void    rra(t_list **a)
{
    reverse_rotate_operation(a);
    write(1, "rra\n", 4);
}

void    rrb(t_list **b)
{
    reverse_rotate_operation(b);
    write(1, "rrb\n", 4);
}

void    rrr(t_list **a, t_list **b)
{
    reverse_rotate_operation(a);
    reverse_rotate_operation(b);
    write(1, "rrr\n", 4);
}
