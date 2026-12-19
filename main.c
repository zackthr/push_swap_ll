#include "push_swap.h"

int     main(int argc, char **argv)
{
    int i;
    int n1;
    int n2;
    int n3;    
    t_list  *a;
    t_list  *b;

    a = NULL;
    if (argc <= 1)
    return (0);
    if (!ft_parse(argv, &a, argc))
    {
        printf("Error");
        return (0);
    }
    while (a)
    {
        printf("%d ", *(a->value));
        a = a->next;
    }
    return (0);
}