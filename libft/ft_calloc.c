/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karatsar <karatsar@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/22 08:19:24 by karatsar          #+#    #+#             */
/*   Updated: 2026/02/11 21:11:28 by karatsar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t nmeb, size_t size)
{
	void	*ptr;

	if (size != 0 && nmeb * size > SIZE_MAX)
		return (NULL);
	ptr = malloc(nmeb * size);
	if (!ptr)
		return (NULL);
	ft_memset(ptr, 0, nmeb * size);
	return (ptr);
}
