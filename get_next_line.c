/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amarjan <amarjan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 13:01:07 by amarjan           #+#    #+#             */
/*   Updated: 2026/01/17 16:52:04 by amarjan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*ft_readfile(int fd, char *stash)
{
	char	*buf;
	int		readed;

	readed = 1;
	while (!newline(stash) && readed != 0)
	{
		buf = malloc(sizeof(char) * (BUFFER_SIZE + 1));
		if (!buf)
			return (NULL);
		readed = (int)read(fd, buf, BUFFER_SIZE);
		if (!stash && readed == 0)
			return (free(buf), NULL);
		if (readed == -1)
			return (free(buf), free(stash), NULL);
		buf[readed] = '\0';
		stash = ft_strjoin(stash, buf);
		if (!stash)
			return (NULL);
	}
	return (stash);
}

char	*ft_getline(char *stash)
{
	char	*line;
	int		i;

	if (!stash || stash[0] == '\0')
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	line = malloc(sizeof(char) * i + 2);
	if (!line)
		return (NULL);
	i = -1;
	while (stash[++i] && stash[i] != '\n')
		line[i] = stash[i];
	if (stash[i] == '\n')
		line[i++] = '\n';
	line[i] = '\0';
	return (line);
}

char	*ft_getrest(char *stash, char *line)
{
	char	*rest;
	int		i;
	int		j;

	if (!stash || !line)
		return (NULL);
	i = ft_strlen(line);
	if (stash[i] == '\0')
		return (free(stash), NULL);
	j = 0;
	while (stash[i + j])
		j++;
	rest = malloc(sizeof(char) * (j + 1));
	if (!rest)
		return (free(stash), NULL);
	j = 0;
	while (stash[i])
		rest[j++] = stash[i++];
	rest[j] = '\0';
	return (free(stash), rest);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;
	char		*temp;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	temp = ft_readfile(fd, stash);
	if (!temp)
	{
		if (stash)
			free(stash);
		stash = NULL;
		return (NULL);
	}
	stash = temp;
	line = ft_getline(stash);
	if (!line)
	{
		free(stash);
		stash = NULL;
		return (NULL);
	}
	stash = ft_getrest(stash, line);
	return (line);
}
