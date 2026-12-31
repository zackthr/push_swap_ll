/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_push.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:31 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:33:32 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	pa(t_list **a, t_list **b, t_count *count)
{
	t_list	*node2;

	if (!*b)
		return ;
	node2 = (*b)->next;
	ft_addfront(a, *b);
	*b = node2;
	if (node2)
		node2->previous = NULL;
	count->total++;
	count->pa++;
	write(1, "pa\n", 3);
}

void	pb(t_list **b, t_list **a, t_count *count)
{
	t_list	*node2;

	if (!*a)
		return ;
	node2 = (*a)->next;
	ft_addfront(b, *a);
	*a = node2;
	if (node2)
		node2->previous = NULL;
	count->total++;
	count->pb++;
	write(1, "pb\n", 3);
}
