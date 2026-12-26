#include "push_swap_bonus.h"

char    *ft_strjoin(t_list **a, char *str1, char *str2)
{
    int     i;
    int     j;
    char    *ptr;

    ptr = malloc(ft_strlen(str1) + ft_strlen(str2) + 1);
    if (!ptr)
        ft_free_all(a, str1, str2, "Error\n");
    i = 0;
    if (str1)
    {
        while (str1[i])
        {
            ptr[i] = str1[i];
            i++;
        }
    }
    j = 0;
    while (str2[j])
        ptr[i++] = str2[j++];
    ptr[i] = '\0';
    free(str1);
    free(str2);
    return (ptr);
}

char    *ft_read(t_list **a, int fd, char *ops)
{
    int n;
    char    *buffer;

    n = 1;
    while (n > 0)
    {
        buffer = malloc(100);
        if (!buffer)
            ft_free_all(a, buffer, NULL, "Error\n");
        n = read(fd, buffer, 99);
        if (n == -1)
            ft_free_all(a, buffer, ops, "Error\n");
        buffer[n] = '\0';
        ops = ft_strjoin(a, ops, buffer);
        if (!ops)
            ft_free_all(a, buffer, ops, "Error\n");
    }
    return (ops);
}

int     ft_operation_check(char *oper1, char *oper2)
{
    int i;

    i = 0;
    while (oper1[i] && oper2[i] && oper1[i] == oper2[i])
        i++;
    if (oper1[i] == '\0' && oper2[i] == '\0')
        return (1);
    return (0);
}

int     ft_execute_operation(t_list **a, t_list **b, char *operation)
{
    if (ft_operation_check("pa", operation))
        pa(a, b);
    else if (ft_operation_check("pb", operation))
        pb(b, a);
    else if (ft_operation_check("sa", operation))
        sa(*a);
    else if (ft_operation_check("sb", operation))
        sb(*b);
    else if (ft_operation_check("ss", operation))
        ss(*a, *b);
    else if (ft_operation_check("ra", operation))
        ra(a);
    else if (ft_operation_check("rb", operation))
        rb(b);
    else if (ft_operation_check("rr", operation))
        rr(a, b);
    else if (ft_operation_check("rra", operation))
        rra(a);
    else if (ft_operation_check("rrb", operation))
        rrb(b);
    else if (ft_operation_check("rrr", operation))
        rrr(a, b);
    else
        return (0);
    return (1);
}

void     ft_execute(t_list **a, t_list **b, char *ops)
{
    int i;
    int j;
    char    *operation;

    operation = malloc(4);
    if (!operation)
        ft_free_all(a, NULL, ops, "Error\n");
    i = 0;
    while (ops[i])
    {
        j = 0;
        while (j < 3 && ops[i] && ops[i] != '\n')
            operation[j++] = ops[i++];
        operation[j] = '\0';
        if (ops[i] != '\n' || !ft_execute_operation(a, b, operation))
            ft_free_all(a, NULL, ops, "Error\n");
        i++;
    }
    free(operation);
    free(ops);
}

void     ft_checker(t_list *a, t_list *b)
{
    t_list  *tmp;

    tmp = a;
    if (ft_lstsize(b) != 0)
        ft_free_all(&a, NULL, NULL, "KO\n");
    while (a->next)
    {
        if (*a->rank > *a->next->rank)
            ft_free_all(&tmp, NULL, NULL, "KO\n");
        a = a->next;
    }
    ft_free_all(&tmp, NULL, NULL, "OK\n");
}

int     main(int argc, char **argv)
{
    t_list  *a;
    t_list  *b;
    char    *ops;

    ops = NULL;
    a = NULL;
    b = NULL;
    if (argc <= 1)
        return (0);
    if (!ft_parse(&a, argv, argc))
        ft_free_all(&a, NULL, NULL, "Error\n");
    ops = ft_read(&a, 0, ops);
    if (!ops)
        ft_free_all(&a, NULL, NULL, "Error\n");
    ft_execute(&a, &b, ops);
    ft_checker(a, b);
    return (0);
}
