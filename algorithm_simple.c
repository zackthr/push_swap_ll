#include "push_swap.h"

void    ft_selection(t_list *a, t_list *b)
{

    t_list  *node1;
    t_list  *node2;

    node1 = a;
    node2 = b;
    if (node1->value < node1->next->value)
        pb(&a, &b);

}
int main ()
{

    t_list  *a;
    t_list  *b;

    a = ft_lstnew(10);
    ft_addback(&a, ft_lstnew(20));
    ft_addback(&a, ft_lstnew(30));

    b = ft_lstnew(1);
    printf("%d\n", *(int *)a->value);
    printf("%d\n", *(int *)a->next->value);
    printf("%d\n", *(int *)a->next->next->value);
    ft_selection(a, b);
    printf("%d\n", *(int *)b->value);
}