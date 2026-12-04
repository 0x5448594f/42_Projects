/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/04 15:57:22 by tderive           #+#    #+#             */
/*   Updated: 2026/11/04 16:31:16 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static char	*trim_value(const char *s, size_t start, size_t len);

int	contains(char const *set, char c, int direction)
{
	int	i;

	i = 0;
	if (direction < 0)
	{
		while (set[i])
		{
			if (set[i] == c)
				return (1);
			i++;
		}
	}
	else
	{
		while (set[i])
		{
			if (set[i] == c)
				return (1);
			i++;
		}
	}
	return (0);
}

char	*ft_strtrim(char const *s1, char const *set)
{
	int		i;
	int		j;
	int		len;

	len = ft_strlen(s1);
	if (len == 0)
		return (ft_strdup(""));
	i = 0;
	while (contains(set, s1[i], 1))
		i++;
	j = len - 1;
	while (j > 0 && contains(set, s1[j], -1))
		j--;
	return (trim_value(s1, i, j - (i - 1)));
}

char	*trim_value(const char *s, size_t start, size_t len)
{
	size_t	i;
	char	*trim;

	if ((int)len <= 0 || start > ft_strlen((char *)s))
	{
		return (ft_strdup(""));
	}
	trim = ft_calloc(len + 1, sizeof(char));
	if (!trim)
		return (NULL);
	i = 0;
	while (i < len)
	{
		trim[i] = s[start + i];
		i++;
	}
	return (trim);
}
