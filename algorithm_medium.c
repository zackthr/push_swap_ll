#include "push_swap.h"

void    ft_rank(t_list *a)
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
int     ft_square_root(int n)
{
    int     i;

    i = 0;
    while ((i + 1) * (i + 1) <= n)
        i++;
    return (i);
}
void    chunk_based(t_list *a, t_list *b)
{
    int     list_size;
    int     chunk_size;
    int     ecs; // each chunk size
    int     min;
    int     max;
    int     i;
    int     j;

    list_size = ft_lstsize(a);
    chunk_size = ft_square_root(list_size);
    ecs = list_size / chunk_size;
    i = 0;
    while (i < chunk_size)
    {
        min = i * ecs;
        max = min + ecs - 1;
        j = 0;
        while (j < ecs)
        {
            if (a->rank >= min && a->rank <= max)
            {
                pb(&a, &b);
                j++;
            }
            else
                ra(&a);
        }
        i++;
    }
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
    printf ("\n<----------------->\n");
    printf("%d\n", ft_lstsize(a));

    while (b)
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
