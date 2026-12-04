/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: thyo <derive.theo@proton.me>               +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/18 18:42:06 by thyo              #+#    #+#             */
/*   Updated: 2026/11/25 16:26:01 by thyo             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

static void	*free_and_return(char *stash, char *buffer)
{
	if (stash)
		free(stash);
	if (buffer)
		free(buffer);
	return (NULL);
}

static char	*read_line(char *s, int fd)
{
	char	*buff;
	ssize_t	size;

	buff = malloc((BUFFER_SIZE + 1) * sizeof(char));
	if (!buff)
		return (free_and_return(s, NULL));
	size = 1;
	while (size > 0 && !contains(s, '\n'))
	{
		size = read(fd, buff, BUFFER_SIZE);
		if (size < 0)
			return (free_and_return(s, buff));
		buff[size] = '\0';
		s = ft_strjoin(s, buff);
		if (!s)
			break ;
	}
	free(buff);
	return (s);
}

static char	*get_line(char *s)
{
	char	*result;
	int		i;
	int		len;

	if (!s[0])
		return (NULL);
	i = 0;
	while (s[i] && s[i] != '\n')
		i++;
	if (s[i] == '\n')
		i++;
	len = i;
	result = malloc((len + 1) * sizeof(char));
	if (!result)
		return (NULL);
	i = 0;
	while (s[i] && i < len)
	{
		result[i] = s[i];
		i++;
	}
	result[len] = '\0';
	return (result);
}

static char	*resize_stash(char *s)
{
	char	*new_stash;
	int		i;
	int		j;
	int		len;

	if (!s)
		return (NULL);
	i = 0;
	while (s[i] && s[i] != '\n')
		i++;
	if (s[i] == '\n')
		i++;
	len = ft_strlen(s);
	new_stash = NULL;
	if (i < len)
		new_stash = malloc((len - i + 1) * sizeof(char));
	if (new_stash)
	{
		j = 0;
		while (s[i])
			new_stash[j++] = s[i++];
		new_stash[j] = '\0';
	}
	free(s);
	return (new_stash);
}

char	*get_next_line(int fd)
{
	static char	*stash[FD_MAX];
	char		*result;
	size_t		rest;

	if (fd < 0 || fd >= FD_MAX || BUFFER_SIZE <= 0)
		return (NULL);
	stash[fd] = read_line(stash[fd], fd);
	if (!stash[fd])
		return (NULL);
	result = get_line(stash[fd]);
	if (!result)
	{
		free(stash[fd]);
		stash[fd] = NULL;
		return (NULL);
	}
	rest = ft_strlen(stash[fd]) - ft_strlen(result);
	stash[fd] = resize_stash(stash[fd]);
	if (rest && !stash[fd])
	{
		return (free_and_return(NULL, result));
	}
	return (result);
}
