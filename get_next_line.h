/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.h                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amarjan <amarjan@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/17 16:51:55 by amarjan           #+#    #+#             */
/*   Updated: 2026/01/17 16:51:56 by amarjan          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# include <unistd.h>
# include <stdlib.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*newline(char *s);
void	*ft_calloc(size_t nmemb, size_t size);
char	*ft_strjoin(char *stash, char *buf);
char	*get_next_line(int fd);
int		ft_strlen(const char *s);

#endif
