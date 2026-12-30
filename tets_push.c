#include "push_swap.h"

void    ft_rank(t_list *a)
{
    t_list  *current;
    t_list  *compare;
    int     rank;

    current = a;
    while (current)
    {
        current->rank = 0;
        compare = a;
        while (compare)
        {
            if (*current->value > *compare->value)
                current->rank++;
            compare = compare->next;
        }
        current = current->next;
    }
}
void    pb(t_list **b, t_list **a)
{
    t_list  *next;

    if (!*a)
        return ;
    next = (*a)->next;
    (*a)->next = *b;
    if (*b)
        (*b)->previous = *a;
    *b = *a;
    *a = next;
    if (*a)
        (*a)->previous = NULL;
}
void    pa (t_list **a, t_list **b)
{
    t_list  *next;

    if (!*b)
        return ;
    next = (*b)->next;
    (*b)->next = *a;
    if (*a)
        (*a)->previous = *b;
    *a = *b;
    *b = next;
    if (*b)
        (*b)->previous = NULL;
}

void    rotate_operation(t_list **stack)
{
    t_list  *next;
    t_list  *tail;

    next = (*stack)->next;
    tail = ft_lstlast(*stack);
    tail->next = *stack;
    (*stack)->previous = tail;
    (*stack)->next = NULL;
    *stack = next;
    next->previous = NULL;
}
void    ra(t_list **a)
{
    rotate_operation(a);
    write(1, "ra\n", 3);   
}
void    rb(t_list **b)
{
    rotate_operation(b);
    write(1, "rb\n", 3);   
}
void    rr(t_list **a, t_list **b)
{
    rotate_operation(a);
    rotate_operation(b);
    write (1, "rr\n", 3);
}

void    reverse_rotate_operation(t_list **stack)
{
    t_list  *tail;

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
    write (1, "rra\n", 4);
}
void    rrb(t_list **b)
{
    reverse_rotate_operation(b);
    write (1, "rrb\n", 4);
}
void    rrr(t_list **a, t_list **b)
{
    reverse_rotate_operation(a);
    reverse_rotate_operation(b);
    write (1, "rrr\n", 4);
}

#include "push_swap.h"
#include <stdio.h>

int main ()
{

    t_list  *a;
    t_list  *b;

    b = NULL;
    a = ft_lstnew(8);
    ft_addback(&a, ft_lstnew(9));
    ft_addback(&a, ft_lstnew(15));
    ft_addback(&a, ft_lstnew(1));
    ft_addback(&a, ft_lstnew(14));
    ft_addback(&a, ft_lstnew(2));

    printf("%.2f\n", compute_disorder(a));
    printf ("\n<----------------->\n");
    printf("%d\n", ft_lstsize(a));
    // pb(&b, &a);
    // pb(&b, &a);
    // printf("b = %d\n", *b->value);
    // printf("b = %d\n", *b->next->value);
    // pa (&a, &b);
    // ra(&a);
    ft_rank(a);

    while (a)
    {
        printf("%d[%d]\n", *a->value, a->rank);
        a = a->next;
    }
}