#include "push_swap.h"

// void    pa(t_list **a, t_list **b)
// {
//     t_list  *node1;
//     t_list  *node2;

//     node1 = *a;
//     node2 = *b;
//     if ((*b)->next)
//         (*b) = (*b)->next;
//     (*b)->previous = NULL;
//     *a = node2;
//     (*a)->next = node1;
//     (*a)->previous = NULL;
//     node1->previous = *a;
//     write(1, "pa\n", 3);
// }

void    pa(t_list **a, t_list **b)
{
    t_list  *node2;

    if (!*b)
        return ;
    node2 = (*b)->next;
    ft_addfront(a, *b);
    *b = node2;
    if (node2)
        node2->previous = NULL;
    write(1, "pa\n", 3);
}

void    pb(t_list **b, t_list **a)
{
    t_list  *node2;

    if (!*a)
        return ;
    node2 = (*a)->next;
    ft_addfront(b, *a);
    *a = node2;
    if (node2)
        node2->previous = NULL;
    write(1, "pb\n", 3);
}

// void    pb(t_list **b, t_list **a)
// {
//     t_list  *head_b;
//     t_list  *head_a;

//     head_b = *b;
//     head_a = *a;
//     if (!*b)
//     {
//         if ((*a)->next)
//             (*a) = (*a)->next;
            
//         (*a)->previous = NULL;
//         *b = head_a;
//         (*b)->next = NULL;
//         (*b)->previous = NULL;
//     }
//     else
//     {
//         if ((*a)->next)
//             (*a) = (*a)->next;
//         (*a)->previous = NULL;
//         *b = head_a;
//         (*b)->next = head_b;
//         (*b)->previous = NULL;
//         head_b->previous = *b;
//     }
//     write(1, "pb\n", 3);
// }
