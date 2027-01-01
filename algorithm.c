/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:25:50 by ymoussao          #+#    #+#             */
/*   Updated: 2027/01/01 17:07:38 by ymoussao         ###   ########.fr       */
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

void	half_sort(t_list **a, t_list **b, t_count *c, int min_rank)
{
	int		position;
	t_list	*tmp;
	int		max_rank;

	max_rank = ft_lstsize(*a) - 1;
	tmp = *a;
	position = 0;
	while (*(tmp)->rank != min_rank)
	{
		tmp = tmp->next;
		position++;
	}
	if (position < max_rank / 2)
	{
		while (position-- > 0)
			ra(a, c);
	}
	else
	{
		while (position++ <= max_rank)
			rra(a, c);
	}
	pb(b, a, c);
}

int	ft_minimum_sort(t_list **a, t_list **b, t_count *count, float disorder)
{
	int		size;

	size = ft_lstsize(*a);
	if (size == 2)
	{
		sa(*a, count);
		return (1);
	}
	else if (size == 3)
		ft_three_sort(a, count, disorder);
	else if (size == 5)
	{
		while (size < 7)
		{
			half_sort(a, b, count, size - 5);
			size++;
		}
		ft_three_sort(a, count, compute_disorder(*a));
		pa(a, b, count);
		pa(a, b, count);
	}
	else
		return (0);
	return (1);
}
