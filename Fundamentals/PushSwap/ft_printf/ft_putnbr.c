/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 14:10:00 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/10 14:10:06 by cle-then         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putnbr_int(int n)
{
	char	temp_char;
	int		count;

	count = 0;
	if (n == -2147483648)
	{
		write(2, "-2147483648", 11);
		return (11);
	}
	if (n < 0)
	{
		write(2, "-", 1);
		n *= -1;
		count++;
	}
	if (n >= 10)
		count += ft_putnbr_int(n / 10);
	temp_char = (n % 10) + '0';
	write(2, &temp_char, 1);
	count++;
	return (count);
}

int	ft_putnbr_unsigned_int(unsigned int n)
{
	char	temp_char;
	int		count;

	count = 0;
	if (n >= 10)
		count += ft_putnbr_int(n / 10);
	temp_char = (n % 10) + '0';
	write(2, &temp_char, 1);
	count++;
	return (count);
}
