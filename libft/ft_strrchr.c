/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karatsar <karatsar@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 10:02:14 by karatsar          #+#    #+#             */
/*   Updated: 2026/02/12 00:54:11 by karatsar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	size_t	i;
	char	ch;

	i = ft_strlen(s);
	ch = (char)c;
	if (ch == '\0')
		return ((char *)&s[i]);
	while (i > 0)
	{
		if (s[i - 1] == ch)
			return ((char *)&s[i - 1]);
		i--;
	}
	return (NULL);
}
