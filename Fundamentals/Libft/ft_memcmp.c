/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 08:30:19 by tderive           #+#    #+#             */
/*   Updated: 2026/11/04 08:34:41 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *p1, const void *p2, size_t size)
{
	size_t			i;
	unsigned char	*pointer1;
	unsigned char	*pointer2;

	i = -1;
	pointer1 = (unsigned char *)p1;
	pointer2 = (unsigned char *)p2;
	while (++i < size)
	{
		if (pointer1[i] != pointer2[i])
			return (pointer1[i] - pointer2[i]);
	}
	return (0);
}
