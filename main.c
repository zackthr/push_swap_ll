#include "push_swap.h"
#include <stdio.h>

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
    printf ("\n<----------------->\n");
    printf("%d\n", ft_lstsize(a));
    pb(&b, &a);
    printf("b = %d\n", *b->value);
    pa(&a, &b);
    while (a)
    {
        printf("index[%d] = %d\n", i, *a->value);
        a = a->next;
        i++;
    }
    // printf("%d\n", *(int *)a->next->next->value);
    // printf("%d\n", *(int *)a->next->value);
    // printf("%d\n", *(int *)a->next->next->value);
    // printf("%d\n", *(int *)a->next->next->value);
    // printf("%d\n", *(int *)a->next->next->value);
}
