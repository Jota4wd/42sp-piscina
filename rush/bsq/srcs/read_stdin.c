/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_forty-two.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drown-ed <drown-ed@student.42.sp>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 8888/88/88 88:88:88 by drown-ed          #+#    #+#             */
/*   Updated: 8888/88/88 88:88:88 by drown-ed         ###   ########.SP       */
/*                                                                            */
/* ************************************************************************** */

#include "bsq.h"

static int	solve_map(t_map *map);

char	*realloc_buffer(char *old, int old_size, int new_size)
{
	char	*new;
	int		i;

	new = malloc(sizeof(char) * new_size);
	if (!new)
	{
		if (old)
			free(old);
		return (NULL);
	}
	i = 0;
	while (i < old_size && old && old[i])
	{
		new[i] = old[i];
		i++;
	}
	if (old)
		free(old);
	return (new);
}

char	*read_all_stdin(void)
{
	char	buffer[BUFFER_SIZE];
	char	*content;
	int		total;
	int		bytes;
	int		i;

	content = NULL;
	total = 0;
	while (1)
	{
		bytes = read(0, buffer, BUFFER_SIZE - 1);
		if (bytes <= 0)
			break ;
		buffer[bytes] = '\0';
		content = realloc_buffer(content, total, total + bytes + 1);
		if (!content)
			return (NULL);
		i = -1;
		while (++i < bytes)
			content[total + i] = buffer[i];
		total += bytes;
		content[total] = '\0';
	}
	return (content);
}

int	write_temp_and_process(char *content)
{
	int		fd;
	t_map	*map;

	fd = open("/tmp/bsq_temp", O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd == -1)
		return (0);
	write(fd, content, ft_strlen(content));
	close(fd);
	fd = open("/tmp/bsq_temp", O_RDONLY);
	if (fd == -1)
		return (0);
	map = parse_map(fd);
	close(fd);
	return (solve_map(map));
}

int	process_stdin(void)
{
	char	*content;
	int		result;

	content = read_all_stdin();
	if (!content)
	{
		print_error();
		return (0);
	}
	result = write_temp_and_process(content);
	free(content);
	return (result);
}

static int	solve_map(t_map *map)
{
	t_square	square;

	if (!map || !validate_map(map))
	{
		if (map)
			free_map(map);
		print_error();
		return (0);
	}
	square = find_biggest_square(map);
	fill_square(map, square);
	print_map(map);
	free_map(map);
	return (1);
}
