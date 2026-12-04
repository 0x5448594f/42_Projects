/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cle-then <cle-then@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 15:03:33 by cle-then          #+#    #+#             */
/*   Updated: 2026/11/09 15:03:35 by cle-then         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	handle_percent(va_list infos, char c)
{
	int	n;

	n = 0;
	if (c == 'c')
		n += ft_putchar(2, (char)va_arg(infos, int));
	else if (c == 'i' || c == 'd')
		n += ft_putnbr_int((int)va_arg(infos, int));
	else if (c == 's')
		n += ft_putstr(2, (char *)va_arg(infos, int *));
	else if (c == 'u')
		n += ft_putnbr_unsigned_int((unsigned int)va_arg(infos, int));
	else if (c == 'p')
		n += ft_printpoint((void *)va_arg(infos, void *));
	else if (c == 'x')
		n += ft_hexaconvert((unsigned int)va_arg(infos, int), 0);
	else if (c == 'X')
		n += ft_hexaconvert((unsigned int)va_arg(infos, int), 1);
	else if (c == '%')
		n += ft_putchar(2, '%');
	return (n);
}

int	ft_printf(const char *str, ...)
{
	int		i;
	int		n;
	va_list	parameters_infos;

	if (str == 0)
		return (-1);
	va_start(parameters_infos, str);
	i = 0;
	n = 0;
	while (str[i] != '\0')
	{
		if (str[i] == '%')
		{
			n += handle_percent(parameters_infos, str[i + 1]);
			i += 2;
		}
		else
		{
			ft_putchar(2, str[i++]);
			n++;
		}
	}
	va_end(parameters_infos);
	return (n);
}
