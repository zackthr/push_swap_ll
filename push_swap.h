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

typedef struct s_info
{
    char    *flag;
    int     is_duplicate;
    int     flag_duplicate;
    int     bench;
    int     bench_duplicate;
}               t_info;

typedef struct s_count
{
    int pa;
    int pb;
    int sa;
    int sb;
    int ss;
    int ra;
    int rb;
    int rr;
    int rra;
    int rrb;
    int rrr;
    int total;
}               t_count;

float   compute_disorder(t_list *a);
void    ft_bench(int disorder, t_count count);

int     ft_isduplicate(int result, t_list *a, int size);
int     ft_parse(char **argv, t_list **a, int size);
int     *ft_copy(int value);
t_count ft_struct_iniliaze(void);
void    ft_rank(t_list *a);

int     ft_lstsize(t_list *stack);
t_list  *ft_lstnew(int value);
t_list  *ft_lstlast(t_list  *lst);
void    ft_addback(t_list **lst, t_list *new);
void    ft_addfront(t_list **lst, t_list *new);

void    reverse_rotate_operation(t_list **a, t_count *count);
void    rotate_operation(t_list **a, t_count *count);
void    swap_operation(t_list *stack, t_count *count);
void    pa(t_list **a, t_list **b, t_count *count);
void    pb(t_list **b, t_list **a, t_count *count);
void    sa(t_list *a, t_count *count);
void    sb(t_list *b, t_count *count);
void    ss(t_list *a, t_list *b, t_count *count);
void    ra(t_list **a, t_count *count);
void    rb(t_list **b, t_count *count);
void    rr(t_list **a, t_list **b, t_count *count);
void    rra(t_list **a, t_count *count);
void    rrb(t_list **b, t_count *count);
void    rrr(t_list **a, t_list **b, t_count *count);

void    algorithm_insertion(t_list **a, t_list **b, t_count *count);
void    ft_correct_position(t_list **a, t_list **b, int size, int r, t_count *count);
int     ft_offset(int size);
void    ft_halfsort(t_list **a, t_list **b, int offset, t_count *count);
void    ft_biggest_rank(t_list *temp, t_list **b, int i, int *max_rank, t_count *count);
void    algorithm_range_based(t_list **a, t_list **b, t_count *count);
void    algorithm_radix(t_list **a, t_list **b, t_count *count);

#endif