/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder_metric.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:32:34 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:32:35 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	compute_disorder(t_list *a)
{
	int		mistakes;
	int		total_pairs;
	t_list	*next;

	mistakes = 0;
	total_pairs = 0;
	while (a)
	{
		next = a->next;
		while (next)
		{
			total_pairs++;
			if (*(a->value) > *(next->value))
				mistakes++;
			next = next->next;
		}
		a = a->next;
	}
	if (total_pairs == 0)
		return (0.0);
	return ((double)mistakes / total_pairs);
}
