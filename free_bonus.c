/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/01/01 17:07:50 by ymoussao          #+#    #+#             */
/*   Updated: 2027/01/01 17:07:51 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_stack_free(t_list **stack)
{
	t_list	*next;

	while (*stack)
	{
		next = (*stack)->next;
		free((*stack)->value);
		free((*stack)->rank);
		free(*stack);
		*stack = next;
	}
	*stack = NULL;
}

void	ft_free_all(t_list **a, char *ops, char *buffer, char *message)
{
	int		i;
	int		fd;

	free(ops);
	free(buffer);
	ft_stack_free(a);
	fd = 1;
	if (ft_message_check("Error\n", message))
		fd = 2;
	i = 0;
	while (message[i])
	{
		write(fd, &message[i], 1);
		i++;
	}
	exit(0);
}
