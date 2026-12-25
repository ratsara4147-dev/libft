/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karatsar <karatsar@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 08:24:29 by karatsar          #+#    #+#             */
/*   Updated: 2026/02/12 01:04:26 by karatsar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	int		i;
	int		j;
	char	ch;
	char	*str;

	i = 0;
	str = (char *)s;
	ch = (char)c;
	j = ft_strlen(s);
	if (ch == '\0')
		return (&str[j]);
	while (str[i] != '\0')
	{
		if (str[i] == ch)
		{
			return (str + i);
		}
		i++;
	}
	return (NULL);
}
