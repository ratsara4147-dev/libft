/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karatsar <karatsar@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/21 15:19:19 by karatsar          #+#    #+#             */
/*   Updated: 2026/02/12 01:38:35 by karatsar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	i;
	size_t	j;

	i = 0;
	if (len >= 0)
	{
		if (little[i] == '\0')
			return ((char *)big);
		if (big[i] == '\0')
			return (0);
		while ((i < len) || (big[i] != '\0'))
		{
			j = 0;
			while (big[i + j] == little[j]
				&& little[j] != '\0' && (i + j) < len)
				j++;
			if (little[j] == '\0')
				return ((char *)&big[i]);
			i++;
		}
	}
	return (0);
}
