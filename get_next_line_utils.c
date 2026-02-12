/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amarjan <amarjan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 12:20:22 by amarjan           #+#    #+#             */
/*   Updated: 2026/01/17 16:05:13 by amarjan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

char	*newline(char *s)
{
	if (!s)
		return (NULL);
	while (*s)
	{
		if (*s == '\n')
			return (s);
		++s;
	}
	return (NULL);
}

int	ft_strlen(const char *s)
{
	int	len;

	len = 0;
	while (s[len])
		len++;
	return (len);
}

void	*ft_calloc(size_t nmemb, size_t size)
{
	unsigned char	*p;
	size_t			i;
	size_t			total;

	total = nmemb * size;
	if (size != 0 && nmemb > (size_t)-1 / size)
		return (NULL);
	p = (unsigned char *)malloc(total);
	if (p == NULL)
		return (NULL);
	i = 0;
	while (i < total)
	{
		p[i] = 0;
		i++;
	}
	return ((void *)p);
}

char	*ft_strjoin(char *stash, char *buf)
{
	int		i;
	int		j;
	char	*temp;

	if (!buf)
		return (free(stash), NULL);
	if (!stash)
	{
		stash = ft_calloc(1, sizeof(char));
		if (!stash)
			return (free(buf), NULL);
	}
	temp = malloc(ft_strlen(stash) + ft_strlen(buf) + 1);
	if (!temp)
		return (free(stash), free(buf), NULL);
	i = -1;
	while (stash[++i])
		temp[i] = stash[i];
	j = -1;
	while (buf[++j])
		temp[i++] = buf[j];
	temp[i] = '\0';
	return (free(stash), free(buf), temp);
}
