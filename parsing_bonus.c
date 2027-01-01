/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:22:39 by ymoussao          #+#    #+#             */
/*   Updated: 2027/01/01 16:50:03 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_atoi(char *arg, t_list **a)
{
	int		i;
	int		sign;
	long	result;

	i = 0;
	sign = 1;
	result = 0;
	if (arg[i] == '-' || arg[i] == '+')
	{
		if (arg[i] == '-')
			sign = -sign;
		i++;
	}
	if (!(arg[i] >= '0' && arg[i] <= '9'))
		return (0);
	while (arg[i] >= '0' && arg[i] <= '9')
		result = result * 10 + (arg[i++] - '0');
	if (i > 11)
		return (0);
	if (arg[i] == '\0' && !ft_isduplicate((result * sign), *a))
		ft_addback(a, ft_lstnew(result * sign));
	else
		return (0);
	i++;
	return (1);
}

int	ft_isduplicate(long result, t_list *a)
{
	int	i;

	i = 0;
	if (result < INT_MIN || result > INT_MAX)
		return (1);
	while (a)
	{
		if (result == *(a->value))
			return (1);
		a = a->next;
		i++;
	}
	return (0);
}

int	ft_parse_helper(t_list **a, char *argv)
{
	char	**array;
	int		j;

	j = 0;
	array = ft_split(argv, ' ');
	if (!array || !array[0])
		return (0);
	while (array[j])
	{
		if (ft_atoi(array[j], a))
			j++;
		else
		{
			ft_free(array);
			return (0);
		}
	}
	ft_free(array);
	return (1);
}

int	ft_parse(t_list **a, char **argv, int size)
{
	int	i;

	i = 1;
	while (i < size)
	{
		if (!ft_parse_helper(a, argv[i]))
			return (0);
		i++;
	}
	ft_rank(*a);
	return (1);
}
