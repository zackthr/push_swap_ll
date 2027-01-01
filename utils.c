/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:23:45 by ymoussao          #+#    #+#             */
/*   Updated: 2027/01/01 16:47:43 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isduplicate(long result, t_list *a)
{
	int	i;

	i = 0;
	if (result < INT_MIN || result > INT_MAX)
		return (1);
	while (a)
	{
		if (result == *(a->value))
			return (1);
		a = a->next;
		i++;
	}
	return (0);
}

int	*ft_copy(int value)
{
	int	*copy;

	copy = malloc(sizeof(int));
	if (!copy)
		return (NULL);
	*copy = value;
	return (copy);
}

void	ft_rank(t_list *a)
{
	int		rank;
	t_list	*c;
	t_list	*d;

	c = a;
	while (c)
	{
		rank = 0;
		d = a;
		while (d)
		{
			if (*(c->value) > *(d->value))
				rank++;
			d = d->next;
		}
		c->rank = ft_copy(rank);
		c = c->next;
	}
}

void	ft_struct_initialize(t_list **a, t_list **b, t_count *count,
		t_info *flag)
{
	count->pa = 0;
	count->pb = 0;
	count->sa = 0;
	count->sb = 0;
	count->ss = 0;
	count->ra = 0;
	count->rb = 0;
	count->rr = 0;
	count->rra = 0;
	count->rrb = 0;
	count->rrr = 0;
	count->total = 0;
	flag->simple = 0;
	flag->medium = 0;
	flag->complex = 0;
	flag->adaptive = 0;
	flag->bench = 0;
	flag->flag_duplicate = 0;
	*a = NULL;
	*b = NULL;
}

void	ft_stack_free(t_list **a)
{
	t_list	*next;

	while (*a)
	{
		next = (*a)->next;
		free((*a)->value);
		free((*a)->rank);
		free(*a);
		*a = next;
	}
	*a = NULL;
}
