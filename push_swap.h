#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

typedef struct s_list
{
    int     *value;
    struct  s_list    *next;
    struct  s_list    *previous;    
}   t_list;

int ft_isduplicate(int result, t_list *a, int size);
int ft_parse(char **argv, t_list **a, int size);
t_list     *ft_lstnew(int value);
t_list  *ft_lstlast(t_list  *lst);
void    ft_addback(t_list **lst, t_list *new);
void    ft_addfront(t_list **lst, t_list *new);

#endif