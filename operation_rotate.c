/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rotate.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:47 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:33:48 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rotate_operation(t_list **stack)
{
	t_list	*tail;
	t_list	*next;

	next = (*stack)->next;
	tail = ft_lstlast(*stack);
	tail->next = *stack;
	(*stack)->previous = tail;
	(*stack)->next = NULL;
	*stack = next;
	next->previous = NULL;
}

void	ra(t_list **a, t_count *count)
{
	if (!*a || !((*a)->next))
		return ;
	rotate_operation(a);
	count->total++;
	count->ra++;
	write(1, "ra\n", 3);
}

void	rb(t_list **b, t_count *count)
{
	if (!*b || !((*b)->next))
		return ;
	rotate_operation(b);
	count->total++;
	count->rb++;
	write(1, "rb\n", 3);
}

void	rr(t_list **a, t_list **b, t_count *count)
{
	if (!*a || !((*a)->next) || !*b || !((*b)->next))
		return ;
	rotate_operation(a);
	rotate_operation(b);
	count->total++;
	count->rr++;
	write(1, "rr\n", 3);
}
