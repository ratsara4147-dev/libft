/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karatsar <karatsar@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 08:48:17 by karatsar          #+#    #+#             */
/*   Updated: 2026/02/12 00:40:30 by karatsar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	size_t	i;
	size_t	l;
	char	*res;

	i = 0;
	if (!s1)
		return (NULL);
	if (!set)
		ft_strdup(s1);
	l = ft_strlen(s1);
	while (s1[i] && ft_strchr(set, s1[i]))
		i++;
	while (l && ft_strrchr(set, s1[l]))
		l--;
	res = ft_substr(s1, (unsigned int)i, (size_t)l + 1 - i);
	return (res);
}
