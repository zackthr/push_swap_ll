/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_rerotate.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:38 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:33:39 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	reverse_rotate_operation(t_list **stack)
{
	t_list	*tail;

	tail = ft_lstlast(*stack);
	tail->previous->next = NULL;
	(*stack)->previous = tail;
	tail->next = *stack;
	*stack = tail;
	tail->previous = NULL;
}

void	rra(t_list **a, t_count *count)
{
	if (!*a || !((*a)->next))
		return ;
	reverse_rotate_operation(a);
	count->total++;
	count->rra++;
	write(1, "rra\n", 4);
}

void	rrb(t_list **b, t_count *count)
{
	if (!*b || !((*b)->next))
		return ;
	reverse_rotate_operation(b);
	count->total++;
	count->rrb++;
	write(1, "rrb\n", 4);
}

void	rrr(t_list **a, t_list **b, t_count *count)
{
	if (!*a || !((*a)->next) || !*b || !((*b)->next))
		return ;
	reverse_rotate_operation(a);
	reverse_rotate_operation(b);
	count->total++;
	count->rrr++;
	write(1, "rrr\n", 4);
}
