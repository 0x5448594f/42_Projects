/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/03 17:14:32 by tderive           #+#    #+#             */
/*   Updated: 2026/11/03 17:17:30 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	val;
	char			*last_find;
	int				i;
	int				len;

	last_find = NULL;
	len = ft_strlen(s);
	i = -1;
	val = (unsigned char)c;
	while (++i < len)
	{
		if (s[i] == val)
			last_find = (char *)s + i;
	}
	if (s[i] == val)
		last_find = (char *)s + i;
	return (last_find);
}
