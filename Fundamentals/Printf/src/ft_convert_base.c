/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_convert_base.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 08:28:17 by tderive           #+#    #+#             */
/*   Updated: 2026/11/11 17:00:53 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_to_hexa(unsigned long int n, int upper)
{
	char	*hexa;
	int		count;

	count = 0;
	hexa = "0123456789abcdef";
	if (upper)
		hexa = "0123456789ABCDEF";
	if (n / 16 > 0)
		count += ft_to_hexa(n / 16, upper);
	write(1, &hexa[n % 16], 1);
	count++;
	return (count);
}
