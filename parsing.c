/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/28 09:04:22 by ymoussao          #+#    #+#             */
/*   Updated: 2027/01/01 15:53:55 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

int	ft_flag(char *argv, t_info *flag)
{
	if (ft_flag_check("--simple", argv, flag))
		flag->simple++;
	else if (ft_flag_check("--medium", argv, flag))
		flag->medium++;
	else if (ft_flag_check("--complex", argv, flag))
		flag->complex++;
	else if (ft_flag_check("--adaptive", argv, flag))
		flag->adaptive++;
	else if (ft_flag_check("--bench", argv, flag))
		flag->bench++;
	else
		return (0);
	if (!ft_flag_check("--bench", argv, flag))
		flag->flag_duplicate++;
	return (1);
}

int	ft_flag_check(char *str1, char *str2, t_info *flag)
{
	int	i;

	if (!str1 && !str2)
	{
		if (flag->flag_duplicate > 1 || flag->bench > 1)
			return (-1);
		return (1);
	}
	i = 0;
	while (str2[i] && str1[i] && str2[i] == str1[i])
		i++;
	if (str2[i] == '\0' && str1[i] == '\0')
		return (1);
	return (0);
}

int	ft_parse_helper(t_list **a, char *arg)
{
	char	**array;
	int		j;

	j = 0;
	array = ft_split(arg, ' ');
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

int	ft_parse(t_list **a, t_info *flag, char **argv, int argc)
{
	int	i;

	i = 1;
	while (i < argc)
	{
		if (!ft_flag(argv[i], flag))
		{
			if (!ft_parse_helper(a, argv[i]))
				return (0);
		}
		i++;
	}
	if (ft_flag_check(NULL, NULL, flag) == -1)
		return (0);
	ft_rank(*a);
	return (1);
}
