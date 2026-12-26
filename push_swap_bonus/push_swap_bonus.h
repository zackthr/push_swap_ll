#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define INT_MIN -2147483648
# define INT_MAX 2147483647

#include <stdlib.h>
#include <unistd.h>
#include <stdio.h>

typedef struct  s_list
{
    int     *value;
    int     *rank;
    struct  s_list    *next;
    struct  s_list    *previous;
}               t_list;

int     ft_count(char *str, char sep);
int     ft_word_check(char c, char sep);
int     ft_substr(char **ptr, char *str, int start, int len, int index);
void    ft_free(char **ptr, int index);
char    **ft_split(char *str);

int     ft_atoi(char *arg, t_list **a, int size);
int     ft_parse(t_list **a, char **argv, int size);
int     ft_isduplicate(long result, t_list *a, int size);
int     ft_parse_helper(t_list **a, char *argv, int *stack_size);

int     *ft_copy(int value);
int     ft_strlen(char *str);
void    ft_rank(t_list *a);
void    ft_free_all(t_list **a, char *ops, char *buffer, char *message);

int     ft_lstsize(t_list *stack);
void    ft_addback(t_list **lst, t_list *new);
void    ft_addfront(t_list **lst, t_list *new);
t_list  *ft_lstnew(int value);
t_list  *ft_lstlast(t_list  *lst);

void    rotate_operation(t_list **a);
void    swap_operation(t_list *stack);
void    reverse_rotate_operation(t_list **a);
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

char    *ft_strjoin(t_list **a, char *str1, char *str2);
char    *ft_read(t_list **a, int fd, char *ops);
int     ft_operation_check(char *oper1, char *oper2);
int     ft_execute_operation(t_list **a, t_list **b, char *operation);
void    ft_execute(t_list **a, t_list **b, char *ops);
void    ft_checker(t_list *a, t_list *b);

#endif