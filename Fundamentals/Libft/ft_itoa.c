/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 10:27:14 by tderive           #+#    #+#             */
/*   Updated: 2026/11/05 13:50:09 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_number_of_ten(int n);
static int	is_negative(int n);
static int	absolute(int n);

char	*ft_itoa(int n)
{
	int		index;
	int		absolute_n;
	int		number_of_ten;
	char	*result;

	if (n == -2147483648)
		return (ft_strdup("-2147483648"));
	absolute_n = absolute(n);
	number_of_ten = count_number_of_ten(absolute_n);
	result = ft_calloc(is_negative(n) + number_of_ten + 2, sizeof(char));
	index = is_negative(n) + number_of_ten;
	if (!result)
		return (NULL);
	while (absolute_n >= 0 && index >= 0)
	{
		result[index] = (absolute_n % 10) + '0';
		index--;
		absolute_n /= 10;
	}
	if (is_negative(n))
		result[0] = '-';
	result[is_negative(n) + number_of_ten + 1] = '\0';
	return (result);
}

int	absolute(int n)
{
	if (n < 0)
	{
		return (n * -1);
	}
	return (n);
}

int	is_negative(int n)
{
	if (n < 0)
	{
		return (1);
	}
	return (0);
}

int	count_number_of_ten(int n)
{
	int	count;

	count = 0;
	if (n < 0)
		n *= -1;
	while (n / 10 > 0)
	{
		n /= 10;
		count++;
		if (n % 10 < 0)
			break ;
	}
	return (count);
}
