/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rotate_bonus.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:42 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:33:43 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	rotate_operation(t_list **stack)
{
	t_list	*tail;
	t_list	*next;

	if (!*stack || !((*stack)->next))
		return ;
	next = (*stack)->next;
	tail = ft_lstlast(*stack);
	tail->next = *stack;
	(*stack)->previous = tail;
	(*stack)->next = NULL;
	*stack = next;
	next->previous = NULL;
}

void	ra(t_list **a)
{
	rotate_operation(a);
}

void	rb(t_list **b)
{
	rotate_operation(b);
}

void	rr(t_list **a, t_list **b)
{
	rotate_operation(a);
	rotate_operation(b);
}
