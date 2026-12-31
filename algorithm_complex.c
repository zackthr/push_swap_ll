/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algorithm_complex.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:31:45 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:31:46 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_radix_helper(t_list **a, t_list **b, t_count *count, int bit_max)
{
	int	i;
	int	bit;

	bit = 0;
	while (bit < bit_max)
	{
		i = ft_lstsize(*a);
		while (i > 0)
		{
			if ((((*(*a)->rank) >> bit) & 1) != 0)
				ra(a, count);
			else
				pb(b, a, count);
			i--;
		}
		while (*b)
			pa(a, b, count);
		bit++;
	}
}

void	algorithm_radix(t_list **a, t_list **b, t_count *count, float disorder)
{
	int	size;
	int	bit_max;

	if (ft_minimum_sort(a, b, count, disorder))
		return ;
	size = ft_lstsize(*a) - 1;
	bit_max = 0;
	while ((size >> bit_max) != 0)
		bit_max++;
	ft_radix_helper(a, b, count, bit_max);
}
