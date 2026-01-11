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

int	validate_chars(t_map *map)
{
	if (map->empty == map->obstacle)
		return (0);
	if (map->empty == map->full)
		return (0);
	if (map->obstacle == map->full)
		return (0);
	if (!is_printable(map->empty))
		return (0);
	if (!is_printable(map->obstacle))
		return (0);
	if (!is_printable(map->full))
		return (0);
	return (1);
}

int	validate_grid_chars(t_map *map)
{
	int	i;
	int	j;

	i = 0;
	while (i < map->rows)
	{
		j = 0;
		while (map->grid[i][j])
		{
			if (map->grid[i][j] != map->empty
				&& map->grid[i][j] != map->obstacle)
				return (0);
			j++;
		}
		i++;
	}
	return (1);
}

int	validate_grid_size(t_map *map)
{
	int	i;
	int	len;

	if (map->cols <= 0)
		return (0);
	i = 0;
	while (i < map->rows)
	{
		len = ft_strlen(map->grid[i]);
		if (len != map->cols)
			return (0);
		i++;
	}
	return (1);
}

int	validate_map(t_map *map)
{
	if (!map)
		return (0);
	if (!map->grid)
		return (0);
	if (map->rows <= 0 || map->cols <= 0)
		return (0);
	if (!validate_chars(map))
		return (0);
	if (!validate_grid_size(map))
		return (0);
	if (!validate_grid_chars(map))
		return (0);
	return (1);
}
