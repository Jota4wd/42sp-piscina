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

void	print_map(t_map *map)
{
	int	i;

	i = 0;
	if (!map || !map->grid)
		return ;
	while (i < map->rows)
	{
		write(1, map->grid[i], map->cols);
		write(1, "\n", 1);
		i++;
	}
}

void	print_error(void)
{
	write(2, "map error\n", 10);
}

int	ft_read_buffered(int fd, char *c)
{
	static char	buf[BUFFER_SIZE];
	static int	idx = 0;
	static int	bytes_read = 0;

	if (fd < 0 || !c)
	{
		idx = 0;
		bytes_read = 0;
		return (0);
	}
	if (idx >= bytes_read)
	{
		idx = 0;
		bytes_read = read(fd, buf, BUFFER_SIZE);
		if (bytes_read <= 0)
			return (0);
	}
	*c = buf[idx];
	idx++;
	return (1);
}
