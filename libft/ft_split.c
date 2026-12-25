/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karatsar <karatsar@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 10:49:32 by karatsar          #+#    #+#             */
/*   Updated: 2026/02/12 00:49:58 by karatsar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_count(char const *s, char c)
{
	int	i;
	int	j;
	int	r;

	i = 0;
	r = 0;
	j = 1;
	while (s[i])
	{
		if (s[i] != c)
		{
			if (j == 1)
			{
				r++;
				j = 0;
			}
		}
		else
			j = 1;
		i++;
	}
	return (r);
}

static	char	**ft_free(char **strs, int i)
{
	while (i >= 0)
	{
		free(strs[i]);
		i--;
	}
	free(strs);
	return (NULL);
}

static	int	ft_iterate(char const *s, char c, int i)
{
	while (s[i] == c)
		i++;
	return (i);
}

static int	ft_iterate_two(char const *s, char c, int j)
{
	while (s[j] != c && s[j] != '\0')
		j++;
	return (j);
}

char	**ft_split(char const *s, char c)
{
	char	**strs;
	int		i;
	int		j;
	int		k;

	if (!s)
		return (NULL);
	strs = (char **)malloc(sizeof(char *) * (ft_count(s, c) + 1));
	if (!strs)
		return (NULL);
	k = 0;
	i = 0;
	while (k < ft_count(s, c))
	{
		i = ft_iterate(s, c, i);
		j = ft_iterate_two(s, c, i);
		strs[k] = ft_substr(s, i, j - i);
		if (!strs[k])
			return (ft_free(strs, k));
		i = j;
		k++;
	}
	strs[k] = 0;
	return (strs);
}
