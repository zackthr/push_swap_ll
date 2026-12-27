#include "push_swap.h"

void    swap_operation(t_list *stack)
{
    int     tmp;

    if (!stack || !stack->next)
        return ;
    tmp = *stack->value;
    *stack->value = *stack->next->value;
    *stack->next->value= tmp;
}
void    sa(t_list *a)
{
    swap_operation(a);
    write(1, "sa\n", 3);
}
void    sb(t_list *b)
{
    swap_operation(b);
    write (1, "sb\n", 3);
}
void    ss(t_list *a, t_list *b)
{
    swap_operation(a);
    swap_operation(b);
    write(1, "ss\n", 3);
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
    // swap_operation(a);
    sa(a);
    i = 0;
    printf("%.2f\n", compute_disorder(a));
    printf ("\n<----------------->\n");
    // printf("%d\n", ft_lstsize(a));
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
