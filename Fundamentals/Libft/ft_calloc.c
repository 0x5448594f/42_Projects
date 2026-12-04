/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 10:23:12 by tderive           #+#    #+#             */
/*   Updated: 2026/11/04 10:27:11 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	size_t			i;
	unsigned char	*result;

	i = 0;
	if ((int)size == 0 || (int)count == 0)
		return (malloc(1));
	if ((int)size < 0 || (int)count < 0)
		return (NULL);
	result = malloc(count * size);
	if (!result)
		return (NULL);
	while (i < count * size)
		result[i++] = 0;
	return (result);
}
