#include "push_swap.h"

int    find_max(t_list *stack)
{
    int     max;

    max = *stack->value;
    while (stack && stack->next)
    {
        if (max < *stack->value)
            max = *stack->value;
        stack = stack->next;
    }
    return (max);
}
int     find_min(t_list *stack)
{
    int     min;

    min = *stack->value;
    while (stack && stack->next)
    {
        if (min > *stack->value)
            min = *stack->value;
        stack = stack->next;
    }
    return (min);
}
void    chunk_based(t_list *a, t_list *b)
{
    t_list      *current;
    t_list      *compare;

    current = a;
    while (current)
    {
        current->rank = 0;
        compare = a;
        while (compare)
        {
            if (*compare->value < *current->value)
                current->rank++;
            compare = compare->next;
        }
        printf("%d\n", current->rank);
        current = current->next;
    }
}
int     square (int n)
{
    int     i;

    i = 0;
    while (i < n)
    {
        if (i * i == n)
            return (i);
        i++;
    }
    return (0);
}
int main ()
{

    t_list  *a;
    t_list  *b;
    int     i;

    b = NULL;
    a = ft_lstnew(8);
    ft_addback(&a, ft_lstnew(9));
    ft_addback(&a, ft_lstnew(15));
    ft_addback(&a, ft_lstnew(1));
    ft_addback(&a, ft_lstnew(14));
    ft_addback(&a, ft_lstnew(2));

    i = 0;
    printf("%.2f\n", compute_disorder(a));
    printf("max = %d\n", find_max(a));
    printf("min = %d\n", find_min(a));
    printf ("\n<----------------->\n");
    chunk_based (a, b);
    while (a)
    {
        printf("index[%d] = %d\n", i, *(int *)a->value);
        a = a->next;
        i++;
    }
    // printf("%d\n", *(int *)a->next->next->value);
    // printf("%d\n", *(int *)a->next->value);
    // printf("%d\n", *(int *)a->next->next->value);
    // printf("%d\n", *(int *)a->next->next->value);
    // printf("%d\n", *(int *)a->next->next->value);


}