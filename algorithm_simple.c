/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm_simple.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:31:52 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:31:53 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_stack_rotate(t_list **a, t_list **b, int index, t_count *count)
{
	int	size_a;
	int	i;

	size_a = ft_lstsize(*a);
	i = 0;
	if (index <= size_a / 2)
	{
		while (i < index)
		{
			ra(a, count);
			i++;
		}
	}
	else
	{
		while (i < size_a - index)
		{
			rra(a, count);
			i++;
		}
	}
	pb(b, a, count);
}

int	ft_find_position(t_list *a, int min_rank)
{
	int	i;

	i = 0;
	while (a)
	{
		if (*a->rank == min_rank)
			return (i);
		i++;
		a = a->next;
	}
	return (i);
}

void	algorithm_selection(t_list **a, t_list **b, t_count *count,
		float disorder)
{
	int	min_rank;
	int	position;

	if (ft_minimum_sort(a, b, count, disorder))
		return ;
	min_rank = 0;
	while (*a)
	{
		position = ft_find_position(*a, min_rank);
		ft_stack_rotate(a, b, position, count);
		min_rank++;
	}
	while (*b)
		pa(a, b, count);
}
