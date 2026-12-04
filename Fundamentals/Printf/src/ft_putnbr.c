/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 15:32:49 by tderive           #+#    #+#             */
/*   Updated: 2026/11/05 15:34:23 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	ft_putnbr(int n)
{
	char	tmp;
	int		count;

	count = 0;
	if (n == -2147483648)
	{
		write(1, "-2147483648", 11);
		return (11);
	}
	if (n < 0)
	{
		write(1, "-", 1);
		count++;
		n *= -1;
	}
	if (n >= 10)
	{
		count += ft_putnbr(n / 10);
	}
	tmp = (n % 10) + '0';
	write(1, &tmp, 1);
	count++;
	return (count);
}

int	ft_putnbr_unsigned(unsigned int n)
{
	char	tmp;
	int		count;

	count = 0;
	if (n >= 10)
		count += ft_putnbr(n / 10);
	tmp = (n % 10) + '0';
	write(1, &tmp, 1);
	return (count + 1);
}
