/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 08:23:59 by tderive           #+#    #+#             */
/*   Updated: 2026/11/04 08:29:37 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *pointer, int c, size_t size)
{
	unsigned char	*p;
	unsigned char	val;
	size_t			i;

	if (!pointer)
		return (NULL);
	p = (unsigned char *)pointer;
	val = (unsigned char)c;
	i = 0;
	while (i < size)
	{
		if (p[i] == val)
			return (p + i);
		i++;
	}
	return (NULL);
}
