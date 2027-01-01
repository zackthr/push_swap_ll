/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:33:24 by zatahri           #+#    #+#             */
/*   Updated: 2027/01/01 14:37:08 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_list	*a;
	t_list	*b;
	t_count	count;
	t_info	flag;

	ft_struct_initialize(&a, &b, &count, &flag);
	if (argc <= 1)
		return (0);
	if (!ft_parse(&a, &flag, argv, argc))
	{
		write(2, "Error\n", 6);
		ft_stack_free(&a);
		return (0);
	}
	flag.disorder = compute_disorder(a);
	if (flag.disorder == 0)
	{
		if (flag.bench == 1)
			ft_bench((flag.disorder * 10000), count, &flag);
		ft_stack_free(&a);
		return (0);
	}
	ft_push_swap(&a, &b, &count, &flag);
	ft_stack_free(&a);
	return (0);
}
