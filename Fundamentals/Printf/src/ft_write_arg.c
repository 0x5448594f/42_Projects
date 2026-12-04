/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_write_arg.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 17:48:44 by tderive           #+#    #+#             */
/*   Updated: 2026/11/11 17:09:32 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf.h"

int	handle_char_pointer(va_list lst);
int	handle_void_pointer(va_list lst);

int	write_arg(va_list lst, char letter)
{
	int		count;

	count = 0;
	if (letter == 'c')
		count += ft_putchar(va_arg(lst, int));
	else if (letter == 's')
		count += handle_char_pointer(lst);
	else if (letter == 'p')
		count += handle_void_pointer(lst);
	else if (letter == 'd')
		count += ft_putnbr(va_arg(lst, int));
	else if (letter == 'i')
		count += ft_putnbr(va_arg(lst, int));
	else if (letter == 'u')
		count += ft_putnbr_unsigned(va_arg(lst, unsigned int));
	else if (letter == 'x')
		count += ft_to_hexa(va_arg(lst, unsigned int), 0);
	else if (letter == 'X')
		count += ft_to_hexa(va_arg(lst, unsigned int), 1);
	else if (letter == '%')
	{
		write(1, "%", 1);
		count++;
	}
	return (count);
}

int	handle_void_pointer(va_list lst)
{
	void	*p;

	p = va_arg(lst, void *);
	if (!p)
	{
		write(1, "(nil)", 5);
		return (5);
	}
	else
	{
		write(1, "0x", 2);
		return (ft_to_hexa((size_t)p, 0) + 2);
	}
}

int	handle_char_pointer(va_list lst)
{
	void	*p;

	p = va_arg(lst, void *);
	if (!p)
	{
		write(1, "(null)", 6);
		return (6);
	}
	else
		return (ft_putstr(p));
}
