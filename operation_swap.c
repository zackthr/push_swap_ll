#include "push_swap.h"

void    swap_operation(t_list  *a)
{
    int *tmp;

    tmp = a->value;
    a->value = a->next->value;
    a->next->value = tmp;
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