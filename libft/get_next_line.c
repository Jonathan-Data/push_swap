/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: jolauwer <jolauwer@student.s19.be>         +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/23 16:06:00 by jolauwer          #+#    #+#             */
/*   Updated: 2025/04/24 16:53:11 by jolauwer         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "get_next_line.h"

static char	*process_read(int fd, char *stash, char *buffer)
{
	ssize_t	bytes_read;
	char	*temp;

	bytes_read = 1;
	while (bytes_read > 0)
	{
		bytes_read = read(fd, buffer, BUFFER_SIZE);
		if (bytes_read == -1)
		{
			free(stash);
			return (NULL);
		}
		if (bytes_read == 0)
			break ;
		buffer[bytes_read] = '\0';
		temp = stash;
		stash = ft_strjoin(temp, buffer);
		if (!stash)
			return (NULL);
		if (ft_strchr(stash, '\n'))
			break ;
	}
	return (stash);
}

static char	*readstash(int fd, char *stash)
{
	char	*buffer;

	if (stash && ft_strchr(stash, '\n'))
		return (stash);
	buffer = malloc(sizeof(char) * (BUFFER_SIZE + 1));
	if (!buffer)
	{
		free(stash);
		return (NULL);
	}
	stash = process_read(fd, stash, buffer);
	free(buffer);
	if (!stash)
		return (NULL);
	return (stash);
}

static char	*read_lines(char *stash)
{
	char	*line;
	char	*newline_ptr;
	size_t	line_len;

	if (!stash || !*stash)
		return (NULL);
	newline_ptr = ft_strchr(stash, '\n');
	if (newline_ptr)
		line_len = (newline_ptr - stash) + 1;
	else
		line_len = ft_strlen(stash);
	line = malloc(sizeof(char) * (line_len + 1));
	if (!line)
		return (NULL);
	ft_strlcpy(line, stash, line_len + 1);
	return (line);
}

static char	*clean_stash(char *stash)
{
	char	*new_stash;
	char	*newline_ptr;
	size_t	start_index;

	if (!stash)
		return (NULL);
	newline_ptr = ft_strchr(stash, '\n');
	if (!newline_ptr)
	{
		free(stash);
		return (NULL);
	}
	start_index = (newline_ptr - stash) + 1;
	new_stash = ft_strdup(stash + start_index);
	free(stash);
	if (!new_stash)
		return (NULL);
	return (new_stash);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	stash = readstash(fd, stash);
	if (!stash)
		return (NULL);
	line = read_lines(stash);
	if (!line)
	{
		free(stash);
		stash = NULL;
		return (NULL);
	}
	stash = clean_stash(stash);
	return (line);
}
