#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define INT_MIN -2147483648
# define INT_MAX 2147483647

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>
// #include "ft_printf.h"

typedef struct  s_list
{
    int     *value;
    int     *rank;
    struct  s_list    *next;
    struct  s_list    *previous;
}               t_list;

// typedef struct s_count
// {
//     int pa;
//     int pb;
//     int sa;
//     int sb;
//     int ss;
//     int ra;
//     int rb;
//     int rr;
//     int rra;
//     int rrb;
//     int rrr;
//     int total;
// }               t_count;

void    ft_free_all(t_list **a, char *ops, char *buffer, char *message);

void    ft_free(char **ptr, int index);
int     ft_word_check(char c, char sep);
int     ft_count(char *str, char sep);
int     ft_substr(char **ptr, char *str, int start, int len, int index);
char    **ft_split(char *str);

int     ft_isduplicate(long result, t_list *a, int size);
int     ft_atoi(char *arg, t_list **a, int size);
int     ft_parse(t_list **a, char **argv, int size);
int     ft_parse_helper(t_list **a, char *argv, int *stack_size);

int     *ft_copy(int value);
void    ft_rank(t_list *a);
int     ft_strlen(char *str);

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

#endif