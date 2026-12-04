/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:05:21 by tderive           #+#    #+#             */
/*   Updated: 2026/11/03 17:09:24 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	size_t			i;
	unsigned char	val;
	unsigned char	*p;

	if (!s)
		return (NULL);
	i = -1;
	val = (unsigned char)c;
	p = (unsigned char *)s;
	while (p[++i] != '\0')
	{
		if (p[i] == val)
			return ((char *)(p) + i);
	}
	if (p[i] == val)
		return ((char *)p + i);
	return (NULL);
}
