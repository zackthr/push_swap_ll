/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:34:21 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:34:22 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_chose_algorithm(t_list **a, t_list **b, t_count *count, t_info *flag)
{
	if (flag->disorder < 0.2)
	{
		algorithm_selection(a, b, count, flag->disorder);
		flag->simple++;
	}
	else if (flag->disorder >= 0.2 && flag->disorder < 0.5)
	{
		algorithm_range_based(a, b, count, flag->disorder);
		flag->medium++;
	}
	else if (flag->disorder >= 0.5)
	{
		algorithm_radix(a, b, count, flag->disorder);
		flag->complex++;
	}
}

void	ft_push_swap(t_list **a, t_list **b, t_count *count, t_info *flag)
{
	float	disorder;

	disorder = flag->disorder;
	if (flag->simple)
		algorithm_selection(a, b, count, disorder);
	else if (flag->medium)
		algorithm_range_based(a, b, count, disorder);
	else if (flag->complex)
		algorithm_radix(a, b, count, disorder);
	else
	{
		ft_chose_algorithm(a, b, count, flag);
		flag->adaptive++;
	}
	if (flag->bench)
		ft_bench((disorder * 10000), *count, flag);
}
