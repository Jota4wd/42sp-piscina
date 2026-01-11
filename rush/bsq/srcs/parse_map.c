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

char	*read_first_line(int fd)
{
	char	buffer[BUFFER_SIZE];
	char	*line;
	int		i;

	i = 0;
	while (ft_read_buffered(fd, &buffer[i]) && buffer[i] != '\n')
	{
		if (++i >= BUFFER_SIZE - 1)
			return (NULL);
	}
	buffer[i] = '\0';
	line = malloc(sizeof(char) * (i + 1));
	if (!line)
		return (NULL);
	i = -1;
	while (buffer[++i])
		line[i] = buffer[i];
	line[i] = '\0';
	return (line);
}

char	*read_grid_line(int fd, int cols)
{
	char	*line;
	int		i;
	char	c;

	line = malloc(sizeof(char) * (cols + 1));
	if (!line)
		return (NULL);
	i = 0;
	while (i < cols && ft_read_buffered(fd, &c))
	{
		line[i++] = c;
	}
	line[i] = '\0';
	ft_read_buffered(fd, &c);
	if (i != cols)
	{
		free(line);
		return (NULL);
	}
	return (line);
}

char	**read_grid(int fd, t_map *map)
{
	int		i;

	map->grid = malloc(sizeof(char *) * (map->rows + 1));
	if (!map->grid)
		return (NULL);
	i = 0;
	map->grid[i] = read_first_line(fd);
	if (!map->grid[i])
		return (NULL);
	map->cols = ft_strlen(map->grid[i]);
	while (++i < map->rows)
	{
		map->grid[i] = read_grid_line(fd, map->cols);
		if (!map->grid[i])
			return (NULL);
	}
	map->grid[i] = NULL;
	return (map->grid);
}

t_map	*parse_map(int fd)
{
	t_map	*map;
	char	*first_line;

	ft_read_buffered(-1, NULL);
	map = create_map();
	if (!map)
		return (NULL);
	first_line = read_first_line(fd);
	if (!first_line || !parse_first_line(first_line, map))
	{
		if (first_line)
			free(first_line);
		free_map(map);
		return (NULL);
	}
	free(first_line);
	if (!read_grid(fd, map))
	{
		free_map(map);
		return (NULL);
	}
	return (map);
}

int	parse_first_line(char *line, t_map *map)
{
	int	len;

	len = ft_strlen(line);
	if (len < 4)
		return (0);
	map->full = line[len - 1];
	map->obstacle = line[len - 2];
	map->empty = line[len - 3];
	line[len - 3] = '\0';
	map->rows = ft_atoi(line);
	if (map->rows <= 0)
		return (0);
	if (!is_printable(map->empty) || !is_printable(map->obstacle)
		|| !is_printable(map->full))
		return (0);
	if (map->empty == map->obstacle || map->empty == map->full
		|| map->obstacle == map->full)
		return (0);
	return (1);
}
