/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/05 13:42:37 by tderive           #+#    #+#             */
/*   Updated: 2026/11/05 14:03:12 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	int		len;
	char	*result;
	size_t	i;

	i = -1;
	len = ft_strlen((char *)s);
	result = malloc((len + 1) * sizeof(char));
	if (!result)
		return (NULL);
	while (++i < (size_t)len)
	{
		result[i] = f((int)i, s[i]);
	}
	result[len] = '\0';
	return (result);
}
