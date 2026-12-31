/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:25:50 by ymoussao          #+#    #+#             */
/*   Updated: 2026/12/31 13:30:06 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_three_sort(t_list **a, t_count *count, float disorder)
{
	if (disorder == 0)
		return ;
	else if (disorder == 1)
	{
		sa(*a, count);
		rra(a, count);
	}
	else if (disorder > 0.6)
	{
		if (*(*a)->value > *(*a)->next->value)
			ra(a, count);
		else
			rra(a, count);
	}
	else
	{
		if (*(*a)->value > *(*a)->next->value)
		{
			sa(*a, count);
			return ;
		}
		sa(*a, count);
		ra(a, count);
	}
}

void	half_sort(t_list **a, t_list **b, t_count *c, int max_rank)
{
	int		i;
	t_list	*tmp;

	tmp = *a;
	i = 0;
	while (*(tmp)->rank != max_rank)
	{
		tmp = tmp->next;
		i++;
	}
	if (i < max_rank / 2)
	{
		while (i-- > 0)
			ra(a, c);
	}
	else
	{
		while (i++ <= max_rank)
			rra(a, c);
	}
	pb(b, a, c);
}

int	ft_minimum_sort(t_list **a, t_list **b, t_count *count, float disorder)
{
	int		size;

	size = ft_lstsize(*a);
	if (size == 3)
		ft_three_sort(a, count, disorder);
	else if (size == 5)
	{
		while (size > 3)
		{
			half_sort(a, b, count, size - 1);
			size--;
		}
		ft_three_sort(a, count, compute_disorder(*a));
		if (compute_disorder(*b) == 0)
			sb(*b, count);
		pa(a, b, count);
		pa(a, b, count);
		ra(a, count);
		ra(a, count);
	}
	else
		return (0);
	return (1);
}
