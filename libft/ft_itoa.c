/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: karatsar <karatsar@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:26:16 by karatsar          #+#    #+#             */
/*   Updated: 2026/02/12 00:53:34 by karatsar         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	ft_lenstr(int n)
{
	int	r;
	int	nb;

	r = 0;
	nb = n;
	if (n == 0)
		r = 1;
	while (nb != 0)
	{
		nb = nb / 10;
		r++;
	}
	if (n < 0)
		return (r + 1);
	return (r);
}

char	*ft_itoa(int n)
{
	char	*str;
	int		len;
	long	nb;

	nb = n;
	len = ft_lenstr(nb);
	str = (char *)malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	str[len] = '\0';
	len--;
	if (nb < 0)
	{
		str[0] = '-';
		nb = -nb;
	}
	if (nb == 0)
		str[len] = '0';
	while (nb > 0)
	{
		str[len] = '0' + nb % 10;
		nb /= 10;
		len--;
	}
	return (str);
}
