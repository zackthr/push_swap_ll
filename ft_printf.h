/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ymoussao <ymoussao@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 20:41:53 by ymoussao          #+#    #+#             */
/*   Updated: 2026/11/24 18:29:49 by ymoussao         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_printf(const char *format, ...);
int	ft_address(void *n, char *hex, int *count);
int	ft_putchar(char c, int *count);
int	ft_hex(unsigned int n, char *hex, int *count);
int	ft_putnbr_unsigned(unsigned int n, int *count);
int	ft_putnbr(int nbr, int *count);
int	ft_putstr(char *s, int *count);

#endif
