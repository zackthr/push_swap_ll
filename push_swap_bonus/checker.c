#include "push_swap_bonus.h"

char    *ft_strjoin(char *str1, char *str2)
{
    int     i;
    int     j;
    char    *ptr;

    ptr = malloc(ft_strlen(str1) + ft_strlen(str2) + 1);
    if (!ptr)
        return (NULL);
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

char    *ft_read(int fd, char *ops)
{
    int n;
    char    *buffer;

    n = 1;
    while (n > 0)
    {
        buffer = malloc(100);
        if (!buffer)
            return (NULL);
        n = read(fd, buffer, 99);
        if (n == -1)
        {
            free(buffer);
            free(ops);
            return (NULL);
        }
        buffer[n] = '\0';
        ops = ft_strjoin(ops, buffer);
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

int     ft_execute(t_list **a, t_list **b, char *ops)
{
    int i;
    int j;
    char    *operation;

    operation = malloc(4);
    if (!operation)
    {
        write(1, "Error\n", 6);
        return (0);
    }
    i = 0;
    while (ops[i])
    {
        j = 0;
        while (j < 3 && ops[i] && ops[i] != '\n')
            operation[j++] = ops[i++];
        operation[j] = '\0';
        if (!ft_execute_operation(a, b, operation))
        {
            write(1, "Error\n", 6);          
            return (0);
        }
        i++;
    }
    return (1);
}

int     ft_checker(t_list *a, t_list *b)
{
    if (ft_lstsize(b) != 0)
        return (0);
    while (a->next)
    {
        if (*a->rank > *a->next->rank)
            return (0);
        a = a->next;
    }
    return (1);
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
    {
        write(1, "Error\n", 6);
        ft_stack_free(&a);
        return (0);
    }
    ops = ft_read(0, ops);
    if (!ft_execute(&a, &b, ops))
        return (0);
    if (ft_checker(a, b))
        write(1, "OK\n", 3);
    else
        write(1, "KO\n", 3);
    return (0);
}
