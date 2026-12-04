/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 08:37:31 by tderive           #+#    #+#             */
/*   Updated: 2026/11/06 08:45:08 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *full, const char *sub, size_t size)
{
	size_t	i;
	size_t	x;
	size_t	len;

	i = -1;
	len = (size_t)ft_strlen((char *)sub);
	if (len == 0)
		return ((char *)full);
	while (size > 0 && ++i < size && full[i])
	{
		x = 0;
		if (full[i] == sub[x])
		{
			while (sub[x] && full[i + x] == sub[x] && i + x < size)
				x++;
		}
		if (x == len)
			return ((char *)full + i);
	}
	return (NULL);
}
