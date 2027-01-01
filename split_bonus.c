/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   split_bonus.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: zatahri <zatahri@student.1337.ma>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 13:23:08 by ymoussao          #+#    #+#             */
/*   Updated: 2027/01/01 17:20:58 by zatahri          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap_bonus.h"

int	ft_count(char *s, char c)
{
	int	i;
	int	j;
	int	count;

	count = 0;
	i = 0;
	j = 1;
	while (s[i])
	{
		if (s[i] != c && j == 1)
		{
			count++;
			j = 0;
		}
		if (s[i] == c)
			j = 1;
		i++;
	}
	return (count);
}

void	ft_free(char **p)
{
	size_t	i;

	i = 0;
	while (p[i])
	{
		free(p[i]);
		i++;
	}
	free(p);
}

char	*ft_substr(char *s, int start, size_t len)
{
	char	*ptr;
	size_t	i;

	if (!s)
		return (NULL);
	ptr = malloc((len + 1) * sizeof(char));
	if (!ptr)
		return (NULL);
	i = 0;
	while (s[start] && i < len)
		ptr[i++] = s[start++];
	ptr[i] = '\0';
	return (ptr);
}

int	ft_split_helper(char **arr, char *s, char c)
{
	size_t	i;
	size_t	j;
	size_t	start;

	i = 0;
	j = 0;
	while (s[i])
	{
		while (s[i] && s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (start < i)
		{
			arr[j++] = ft_substr(s, start, i - start);
			arr[j] = NULL;
			if (!arr[j - 1])
			{
				ft_free(arr);
				return (0);
			}
		}
	}
	return (1);
}

char	**ft_split(char *s, char c)
{
	char	**arr;
	int		size;

	if (!s || !s[0])
		return (NULL);
	size = ft_count(s, c);
	if (size == 0)
		return (NULL);
	arr = malloc((size + 1) * sizeof(char *));
	if (!arr)
		return (NULL);
	if (ft_split_helper(arr, s, c))
		return (arr);
	return (NULL);
}
