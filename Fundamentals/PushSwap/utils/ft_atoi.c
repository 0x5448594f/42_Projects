/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 08:47:26 by tderive           #+#    #+#             */
/*   Updated: 2026/11/25 10:20:41 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	isspace(int c)
{
	if ((c >= 9 && c <= 13) || c == ' ')
		return (1);
	return (0);
}

int	ft_isdigit(int c)
{
	if (c >= 48 && c <= 57)
		return (1);
	return (0);
}

ssize_t	ft_atoi(const char *string)
{
	size_t	i;
	ssize_t	value;
	int		is_negative;

	i = 0;
	while (isspace(string[i]))
	{
		i++;
	}
	if (string[i] == '+' && string[i + 1] != '-')
		i++;
	is_negative = 1;
	if (string[i] == '-')
	{
		is_negative = -1;
		i++;
	}
	value = 0;
	while (string[i] && ft_isdigit(string[i]))
	{
		value = (value * 10) + (string[i] - '0');
		i++;
	}
	return (value * is_negative);
}
