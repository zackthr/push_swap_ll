/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rerotate_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:34 by zatahri           #+#    #+#             */
/*   Updated: 2027/01/01 15:33:39 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	reverse_rotate_operation(t_list **stack)
{
	t_list	*tail;

	if (!*stack || !((*stack)->next))
		return ;
	tail = ft_lstlast(*stack);
	tail->previous->next = NULL;
	(*stack)->previous = tail;
	tail->next = *stack;
	*stack = tail;
	tail->previous = NULL;
}

void	rra(t_list **a)
{
	reverse_rotate_operation(a);
}

void	rrb(t_list **b)
{
	reverse_rotate_operation(b);
}

void	rrr(t_list **a, t_list **b)
{
	reverse_rotate_operation(a);
	reverse_rotate_operation(b);
}
