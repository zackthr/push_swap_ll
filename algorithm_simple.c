#include "push_swap.h"

void    ft_rotate_stack(t_list **a, t_list **b, int index, int *count)
{
    int     size_a;
    int     i;
    
    size_a = ft_lstsize(*a);
    i = 0;
    if (index <= size_a / 2)
    {
        while (i < index)
        {
            ra(a, count);
            i++;
        }
    }
    else
    {
        while (i < size_a - index)
        {
            rra(a, count);
            i++;
        }
    }
    pb(b, a, count);
}
int     ft_find_position(t_list *a, int min_rank)
{
    int     i;

    i = 0;
    while (a)
    {
        if (*a->rank == min_rank)
            return (i);
        i++;
        a = a->next;
    }
    return (i);
}
void    ft_selection_algo(t_list **a, t_list **b, t_count *count)
{
    int     min_rank;
    int     position;

    min_rank = 0
    while (*a)
    {
        position = ft_find_position(a, min_rank);
        ft_rotate_stack(a, b, position, count);
        min_rank++;
    }
    while (*b)
        pa(a, b, count);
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
    ft_selection_algo(a, b);
    printf("%d\n", *(int *)b->value);
}