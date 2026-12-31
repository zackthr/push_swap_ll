/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_push_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:27 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:33:28 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	pa(t_list **a, t_list **b)
{
	t_list	*node2;

	if (!*b)
		return ;
	node2 = (*b)->next;
	ft_addfront(a, *b);
	*b = node2;
	if (node2)
		node2->previous = NULL;
}

void	pb(t_list **b, t_list **a)
{
	t_list	*node2;

	if (!*a)
		return ;
	node2 = (*a)->next;
	ft_addfront(b, *a);
	*a = node2;
	if (node2)
		node2->previous = NULL;
}
