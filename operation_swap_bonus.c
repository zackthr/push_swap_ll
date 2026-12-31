/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_swap_bonus.c                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:51 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:33:52 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	swap_operation(t_list *stack)
{
	int		*tmp1;
	int		*tmp2;
	t_list	*next;

	if (!stack || !(stack->next))
		return ;
	next = stack->next;
	tmp1 = stack->value;
	tmp2 = stack->rank;
	stack->value = next->value;
	stack->rank = next->rank;
	next->value = tmp1;
	next->rank = tmp2;
}

void	sa(t_list *a)
{
	swap_operation(a);
}

void	sb(t_list *b)
{
	swap_operation(b);
}

void	ss(t_list *a, t_list *b)
{
	swap_operation(a);
	swap_operation(b);
}
