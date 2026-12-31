/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   operation_swap.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:56 by zatahri           #+#    #+#             */
/*   Updated: 2026/12/31 13:33:57 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_operation(t_list *stack)
{
	int		*tmp1;
	int		*tmp2;
	t_list	*next;

	next = stack->next;
	tmp1 = stack->value;
	tmp2 = stack->rank;
	stack->value = next->value;
	stack->rank = next->rank;
	next->value = tmp1;
	next->rank = tmp2;
}

void	sa(t_list *a, t_count *count)
{
	if (!a || !(a->next))
		return ;
	swap_operation(a);
	count->total++;
	count->sa++;
	write(1, "sa\n", 3);
}

void	sb(t_list *b, t_count *count)
{
	if (!b || !(b->next))
		return ;
	swap_operation(b);
	count->total++;
	count->sb++;
	write(1, "sb\n", 3);
}

void	ss(t_list *a, t_list *b, t_count *count)
{
	if (!a || !(a->next) || !b || !(b->next))
		return ;
	swap_operation(a);
	swap_operation(b);
	count->total++;
	count->ss++;
	write(1, "ss\n", 3);
}
