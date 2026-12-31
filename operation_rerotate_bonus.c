/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rerotate_bonus.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:34 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:33:35 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	reverse_rotate_operation(t_list **stack)
{
	t_list	*tail;
	t_list	*head;

	if (!*stack || !((*stack)->next))
		return ;
	head = *stack;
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
