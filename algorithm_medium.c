/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm_medium.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:20:49 by ymoussao          #+#    #+#             */
/*   Updated: 2026/12/31 13:20:50 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_offset(int size)
{
	int	i;
	int	result;

	i = 0;
	while (i * i <= size)
	{
		if ((i * i) == size)
			break ;
		i++;
	}
	result = 1.5 * i;
	return (result);
}

void	ft_halfsort(t_list **a, t_list **b, int offset, t_count *count)
{
	int	size_b;

	size_b = 0;
	while (*a)
	{
		if (*((*a)->rank) <= size_b)
		{
			pb(b, a, count);
			size_b++;
			rb(b, count);
		}
		else if (*((*a)->rank) <= size_b + offset)
		{
			pb(b, a, count);
			size_b++;
		}
		else
			ra(a, count);
	}
}

void	ft_biggest_rank(t_list *temp, t_list **b, int *max_rank, t_count *count)
{
	int	i;

	i = 0;
	while (*(temp)->rank != *max_rank)
	{
		temp = temp->next;
		i++;
	}
	if (i < *max_rank / 2)
	{
		while (i > 0)
		{
			rb(b, count);
			i--;
		}
	}
	else
	{
		while (i <= *max_rank)
		{
			rrb(b, count);
			i++;
		}
	}
	(*max_rank)--;
}

void	algorithm_range_based(t_list **a, t_list **b, t_count *count,
		float disorder)
{
	int		offset;
	int		max_rank;
	t_list	*temp;

	if (ft_minimum_sort(a, b, count, disorder))
		return ;
	offset = ft_offset(ft_lstsize(*a));
	ft_halfsort(a, b, offset, count);
	max_rank = ft_lstsize(*b) - 1;
	while (*b)
	{
		temp = *b;
		ft_biggest_rank(temp, b, &max_rank, count);
		pa(a, b, count);
	}
}
