/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:39:30 by tderive           #+#    #+#             */
/*   Updated: 2026/11/04 15:57:05 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i;
	size_t	len1;
	size_t	len2;
	char	*string;

	len1 = ft_strlen((char *)s1);
	len2 = ft_strlen((char *)s2);
	string = malloc((len1 + len2 + 1) * sizeof(char));
	if (!string)
		return (NULL);
	i = -1;
	while (++i < len1)
		string[i] = s1[i];
	i = -1;
	while (++i < len2)
		string[i + len1] = s2[i];
	string[len1 + len2] = '\0';
	return (string);
}
