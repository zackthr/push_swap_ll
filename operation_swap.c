#include "push_swap.h"

void    swap_operation(t_list *stack)
{
    int     *tmp;
    t_list  *next;

    if (!stack || !(stack->next))
        return ;
    next = stack->next;
    tmp = stack->value;
    stack->value = next->value;
    next->value = tmp;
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

// int main()
// {
//     t_list  *head;

//     head = ft_lstnew(10);
//     head->next = ft_lstnew(20);

//     printf("%d\n", *(head->value));
//     printf("%d\n", *(head->next->value));
//     swap_operation(head);
// }