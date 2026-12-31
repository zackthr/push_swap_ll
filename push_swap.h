/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:24:27 by ymoussao          #+#    #+#             */
/*   Updated: 2026/12/31 13:24:28 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define INT_MIN -2147483648
# define INT_MAX 2147483647

# include "ft_printf.h"
# include <stdlib.h>
# include <unistd.h>

typedef struct s_list
{
	int				*value;
	int				*rank;
	struct s_list	*next;
	struct s_list	*previous;
}					t_list;

typedef struct s_info
{
	int				simple;
	int				medium;
	int				complex;
	int				adaptive;
	int				bench;
	int				flag_duplicate;
	float			disorder;
}					t_info;

typedef struct s_count
{
	int				pa;
	int				pb;
	int				sa;
	int				sb;
	int				ss;
	int				ra;
	int				rb;
	int				rr;
	int				rra;
	int				rrb;
	int				rrr;
	int				total;
}					t_count;

void				ft_push_swap(t_list **a, t_list **b, t_count *count,
						t_info *flag);
void				ft_chose_algorithm(t_list **a, t_list **b, t_count *count,
						t_info *flag);
void				ft_stack_free(t_list **a);

float				compute_disorder(t_list *a);
void				ft_bench(float disorder, t_count count, t_info *flag);
void				ft_bench_adaptive(t_info *flag);

int					ft_count(char *s, char c);
void				ft_free(char **p, size_t l);
int					ft_split_helper(char **arr, char *s, char c);
char				**ft_split(char *s, char c);
char				*ft_substr(char *s, int start, size_t len);

int					ft_isduplicate(long result, t_list *a);
int					ft_atoi(char *arg, t_list **a);
int					ft_flag(char *argv, t_info *flag);
int					ft_flag_check(char *str1, char *str2, t_info *flag);
int					ft_parse(t_list **a, t_info *flag, char **argv, int size);
int					ft_parse_helper(t_list **a, char *arg);

int					*ft_copy(int value);
void				ft_rank(t_list *a);
void				ft_struct_initialize(t_list **a, t_list **b, t_count *count,
						t_info *flag);

int					ft_lstsize(t_list *stack);
t_list				*ft_lstnew(int value);
t_list				*ft_lstlast(t_list *lst);
void				ft_addback(t_list **lst, t_list *new);
void				ft_addfront(t_list **lst, t_list *new);

void				reverse_rotate_operation(t_list **a);
void				rotate_operation(t_list **a);
void				swap_operation(t_list *stack);
void				pa(t_list **a, t_list **b, t_count *count);
void				pb(t_list **b, t_list **a, t_count *count);
void				sa(t_list *a, t_count *count);
void				sb(t_list *b, t_count *count);
void				ss(t_list *a, t_list *b, t_count *count);
void				ra(t_list **a, t_count *count);
void				rb(t_list **b, t_count *count);
void				rr(t_list **a, t_list **b, t_count *count);
void				rra(t_list **a, t_count *count);
void				rrb(t_list **b, t_count *count);
void				rrr(t_list **a, t_list **b, t_count *count);

void				algorithm_insertion(t_list **a, t_list **b, t_count *count,
						float disorder);
void				ft_correct_position(t_list **a, t_list **b, int r,
						t_count *count);
int					ft_offset(int size);
void				ft_halfsort(t_list **a, t_list **b, int offset,
						t_count *count);
void				ft_biggest_rank(t_list *temp, t_list **b, int *max_rank,
						t_count *count);
void				algorithm_range_based(t_list **a, t_list **b,
						t_count *count, float disorder);
void				algorithm_radix(t_list **a, t_list **b, t_count *count,
						float disorder);
void				ft_radix_helper(t_list **a, t_list **b, t_count *count,
						int bit_max);

int					ft_minimum_sort(t_list **a, t_list **b, t_count *count,
						float disorder);
void				half_sort(t_list **a, t_list **b, t_count *count,
						int max_rank);
void				ft_three_sort(t_list **a, t_count *count, float disorder);

void				ft_stack_rotate(t_list **a, t_list **b, int index,
						t_count *c);
int					ft_find_position(t_list *a, int min_rank);
void				algorithm_selection(t_list **a, t_list **b, t_count *count,
						float disorder);

#endif
