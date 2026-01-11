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

#include "rush01.h"

int	check_duplicates(t_map *map, int row, int col, int val)
{
	int	i;

	i = 0;
	while (i < map->size)
	{
		if (map->grid[row][i] == val)
			return (0);
		if (map->grid[i][col] == val)
			return (0);
		i++;
	}
	return (1);
}

int	is_valid(t_map *map, int row, int col, int val)
{
	if (!check_duplicates(map, row, col, val))
		return (0);
	map->grid[row][col] = val;
	if (col == map->size - 1)
	{
		if (!check_row_left(map, row) || !check_row_right(map, row))
		{
			map->grid[row][col] = 0;
			return (0);
		}
	}
	if (row == map->size - 1)
	{
		if (!check_col_up(map, col) || !check_col_down(map, col))
		{
			map->grid[row][col] = 0;
			return (0);
		}
	}
	return (1);
}
