/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tderive </var/spool/mail/tderive>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2027/11/05 09:45:06 by tderive           #+#    #+#             */
/*   Updated: 2026/11/05 17:01:22 by tderive          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	word_count(const char *s, char c);
static void	*ft_free(char **container);
static char	*fill_word(const char *s, char c, size_t start, size_t len);

char	**ft_split(const char *s, char c)
{
	char	**container;
	size_t	i;
	size_t	start;
	size_t	count;

	container = ft_calloc(word_count(s, c) + 1, sizeof(char *));
	if (!container)
		return (NULL);
	i = -1;
	start = -1;
	count = -1;
	while (++i <= ft_strlen((char *)s))
	{
		if (s[i] != c && (int)start < 0)
			start = i;
		else if ((s[i] == c || i == ft_strlen((char *)s))
			&& (int)start >= 0)
		{
			container[++count] = fill_word(s, c, start, i - start);
			if (!container[count])
				return (ft_free(container));
			start = -1;
		}
	}
	return (container);
}

int	word_count(const char *s, char c)
{
	size_t	i;
	size_t	count;

	i = 0;
	count = 0;
	while (*s)
	{
		if (*s != c && i == 0)
		{
			i++;
			count++;
		}
		else if (*s == c)
			i = 0;
		s++;
	}
	return (count);
}

void	*ft_free(char **container)
{
	size_t	i;

	i = -1;
	while (container[++i])
		free(container[i]);
	return (NULL);
}

char	*fill_word(const char *s, char c, size_t start, size_t len)
{
	char	*word;
	size_t	i;

	if (start + len > ft_strlen((char *)s))
		return (NULL);
	word = ft_calloc(len + 1, sizeof(char));
	if (!word)
		return (NULL);
	i = -1;
	if (s[start] == c)
		start++;
	while ((int)(++i) < (int)len && s[start + i])
	{
		if (s[start + i] == c)
			break ;
		word[i] = s[start + i];
	}
	return (word);
}
