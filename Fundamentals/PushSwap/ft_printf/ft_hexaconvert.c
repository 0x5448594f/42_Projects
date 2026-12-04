/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_hexaconvert.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 14:50:16 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/11 14:50:17 by cle-then         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_hexaconvert(unsigned int n, int x)
{
	char	*hexlist;
	int		count;

	count = 0;
	hexlist = "0123456789abcdef";
	if (x == 1)
		hexlist = "0123456789ABCDEF";
	if ((n / 16) > 0)
	{
		count += ft_hexaconvert(n / 16, x);
	}
	write(2, &hexlist[n % 16], 1);
	count++;
	return (count);
}

int	ft_hexaconvert_t(size_t n)
{
	char	*hexlist;
	int		count;

	count = 0;
	hexlist = "0123456789abcdef";
	if ((n / 16) > 0)
	{
		count += ft_hexaconvert_t(n / 16);
	}
	write(2, &hexlist[n % 16], 1);
	count++;
	return (count);
}
