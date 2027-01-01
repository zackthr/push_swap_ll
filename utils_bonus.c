/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:23:32 by ymoussao          #+#    #+#             */
/*   Updated: 2027/01/01 17:16:53 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

void	ft_rank(t_list *a)
{
	int		rank;
	t_list	*c;
	t_list	*d;

	c = a;
	while (c)
	{
		rank = 0;
		d = a;
		while (d)
		{
			if (*(c->value) > *(d->value))
				rank++;
			d = d->next;
		}
		c->rank = ft_copy(rank);
		c = c->next;
	}
}

int	ft_message_check(char *s1, char *s2)
{
	int	i;

	i = 0;
	while (s1[i] && s2[i] && s1[i] == s2[i])
		i++;
	if (s1[i] == '\0' && s2[i] == '\0')
		return (1);
	return (0);
}

int	ft_strlen(char *str)
{
	int	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	*ft_copy(int value)
{
	int	*copy;

	copy = malloc(sizeof(int));
	if (!copy)
		return (NULL);
	*copy = value;
	return (copy);
}
