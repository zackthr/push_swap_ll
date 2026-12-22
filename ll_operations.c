#include "push_swap.h"

t_list  *ft_lstnew(int value)
{
    t_list *node;
    int     *num;

    num = malloc(sizeof(int));
    *num = value;
    node = malloc(sizeof(t_list));
    if(!node)
        return (NULL);
    node->value = num;
    node->next = NULL;
    node->previous = NULL;
    return (node);
}

t_list  *ft_lstlast(t_list  *lst)
{
    if (!lst)
        return (NULL);
    while(lst->next)
        lst = lst->next;
    return (lst);
}

void    ft_addback(t_list **lst, t_list *new)
{
    t_list *tail;

    if (!lst || !new)
        return ;
    if(!(*lst))
    {
        *lst = new;
        return ;
    }
    tail = ft_lstlast(*lst);
    tail->next = new;
    new->next = NULL;
    new->previous = tail;
}

void    ft_addfront(t_list **lst, t_list *new)
{
    t_list  *temp;

    if (!lst || !new)
       return ;
    if (*lst)
    {
        temp = (*lst);
        temp->previous = new;
    }
    new->next = *lst;
    new->previous = NULL;
    *lst = new;
}


