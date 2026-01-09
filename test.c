/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: rchaumei <rchaumei@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 12:07:23 by rchaumei          #+#    #+#             */
/*   Updated: 2025/11/26 19:42:49 by rchaumei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/*#include "get_next_line.h"
#include <stdio.h>

char	*ft_fill_tmp(char *tmp, char *buf)
{
	char	*old_tmp;

	if (tmp)
	{
		old_tmp = tmp;
		tmp = ft_strjoin(tmp, buf);
		free(buf);
		free(old_tmp);
		buf = NULL;
	}
	else if (!tmp)
	{
		tmp = ft_strdup(buf);
		free(buf);
		buf = NULL;
	}
	return (tmp);
}

char	*ft_fill_line(char *tmp)
{
	int		i;
	char	*line;

	i = 0;
	while (tmp[i] && tmp[i] != '\n')
		i++;
	if (tmp[i] == '\n')
		i += 1;
	line = ft_substr(tmp, 0, i);
	return (line);
}

char	*get_next_line(int fd)
{
	char		*buf;
	static char	*tmp;
	char		*line;
	int			read_bytes;
	char		*keep;

	read_bytes = 1;
	line = NULL;
	buf = NULL;
	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	while (read_bytes != 0)
	{
		if (tmp && ft_strchr(tmp, '\n') != NULL)
		{
			keep = ft_strdup(ft_strchr(tmp, '\n') + 1);
			line = ft_fill_line(tmp);
			free(tmp);
			tmp = NULL;
			tmp = ft_strdup(keep);
			free(keep);
			keep = NULL;
			return (line);
		}
		buf = malloc(BUFFER_SIZE + 1);
		if (!buf)
			return (NULL);
		read_bytes = read(fd, buf, BUFFER_SIZE);
		if (read_bytes < 0)
		{
			free(buf);
			if (tmp)
			{
				free(tmp);
				tmp = NULL;
			}
			return (NULL);
		}
		buf[read_bytes] = '\0';
		tmp = ft_fill_tmp(tmp, buf);
	}
	if (tmp && *tmp != '\0')
	{
		line = tmp;
		tmp = NULL;
		return (line);
	}
	free(tmp);
	tmp = NULL;
	return (NULL);
}

int	main(void)
{
	int fd = open("test.txt", O_RDONLY);
	char *line;

	while ((line = get_next_line(fd)))
	{
		printf("%s", line);
		free(line);
	}

	return (0);
}*/