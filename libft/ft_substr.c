/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karatsar <karatsar@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 11:00:38 by karatsar          #+#    #+#             */
/*   Updated: 2026/02/11 21:26:40 by karatsar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char	*res;
	int		l;

	l = len;
	if (!s)
		return (NULL);
	if (start >= ft_strlen(s))
		return (ft_strdup(""));
	if (len > ft_strlen(s) - start)
		l = ft_strlen(s) - start;
	res = (char *)malloc(sizeof(char) * (l + 1));
	if (!res)
		return (NULL);
	ft_strlcpy(res, (s + start), l + 1);
	return (res);
}
