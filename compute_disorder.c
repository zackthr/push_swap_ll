#include "push_swap.h"

float   compute_disorder(t_list *stack)
{
    int     mistakes;
    int     total_pairs;

    mistakes = 0;
    total_pairs = 0;
    while (stack && stack->next)
    {
        total_pairs++;
        if (*stack->value > *stack->next->value)
            mistakes++;
        stack = stack->next;
    }
    if (total_pairs == 0)
        return (0.0);
    return ((float)mistakes / (float)total_pairs);
}
/* int main ()
{

    t_list  *a;
    t_list  *b;

    a = ft_lstnew(50);
    ft_addback(&a, ft_lstnew(7));
    ft_addback(&a, ft_lstnew(9));

    printf("%d\n", *(int *)a->value);
    printf("%d\n", *(int *)a->next->value);
    printf("%d\n", *(int *)a->next->next->value);

    printf("%.2f\n", compute_disorder(a));
} */