#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <stdio.h>
#include <unistd.h>

typedef struct  s_list
{
    int     *value;
    int     *rank;
    struct  s_list    *next;
    struct  s_list    *previous;
}               t_list;

typedef struct  s_stack
{
    t_list  *top;
    t_list  *bottom;
}               t_stack;

float   compute_disorder(t_list *a);

int     ft_isduplicate(int result, t_list *a, int size);
int     ft_parse(char **argv, t_list **a, int size);
int     *ft_copy(int value);
void    ft_rank(t_list *a);

int     ft_lstsize(t_list *stack);
t_list  *ft_lstnew(int value);
t_list  *ft_lstlast(t_list  *lst);
void    ft_addback(t_list **lst, t_list *new);
void    ft_addfront(t_list **lst, t_list *new);

void    reverse_rotate_operation(t_list **a);
void    rotate_operation(t_list **a);
void    swap_operation(t_list *stack);
void    pa(t_list **a, t_list **b);
void    pb(t_list **b, t_list **a);
void    sa(t_list *a);
void    sb(t_list *b);
void    ss(t_list *a, t_list *b);
void    ra(t_list **a);
void    rb(t_list **b);
void    rr(t_list **a, t_list **b);
void    rra(t_list **a);
void    rrb(t_list **b);
void    rrr(t_list **a, t_list **b);

void    algorithm_insertion(t_list **a, t_list **b);
void    ft_correct_position(t_list **a, t_list **b, int size, int r);
int     ft_offset(int size);
void    ft_halfsort(t_list **a, t_list **b, int offset);
void    ft_biggest_rank(t_list *temp, t_list **b, int i);
void    algorithm_range_based(t_list **a, t_list **b);
void    algorithm_radix(t_list **a, t_list **b);

#endif