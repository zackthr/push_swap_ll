/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:21:28 by ymoussao          #+#    #+#             */
/*   Updated: 2026/12/31 15:20:59 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_bench(float disorder, t_count c, t_info *flag)
{
	int	num1;
	int	num2;

	if (disorder > 0 && disorder != 10000)
		disorder += 1;
	num1 = (int)disorder / 100;
	num2 = (((int)disorder / 10) % 10) * 10 + ((int)disorder % 10);
	if ((((int)disorder / 10) % 10) == 0)
		ft_printf("[bench] disorder: %d.0%d%%\n", num1, num2);
	else
		ft_printf("[bench] disorder: %d.%d%%\n", num1, num2);
	if (flag->adaptive > 0)
		ft_bench_adaptive(flag);
	else if (flag->simple == 1)
		ft_printf("[bench] strategy: Simple / O(nˆ2)\n");
	else if (flag->medium == 1)
		ft_printf("[bench] strategy: Medium / O(n√n)\n");
	else if (flag->complex == 1)
		ft_printf("[bench] strategy: Complex / O(n log n)\n");
	ft_printf("[bench] total_ops: %d\n", c.total);
	ft_printf("[bench] sa: %d sb: %d ss: %d pa: %d pb: %d \n", c.sa, c.sb, c.ss, c.pa,
		c.pb);
	ft_printf("[bench] ra: %d rb: %d rr: %d ", c.ra, c.rb, c.rr);
	ft_printf("rra: %d rrb: %d rrr: %d\n", c.rra, c.rrb, c.rrr);
}

void	ft_bench_adaptive(t_info *flag)
{
	if (flag->simple == 1)
		ft_printf("[bench] strategy: Adaptive / O(nˆ2)\n");
	else if (flag->medium == 1)
		ft_printf("[bench] strategy: Adaptive / O(n√n)\n");
	else if (flag->complex == 1)
		ft_printf("[bench] strategy: Adaptive / (n log n)\n");
}
