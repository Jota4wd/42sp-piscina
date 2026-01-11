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

int	check_col_up(t_map *map, int col)
{
	int	i;
	int	max;
	int	count;

	i = 0;
	max = 0;
	count = 0;
	while (i < map->size)
	{
		if (map->grid[i][col] > max)
		{
			max = map->grid[i][col];
			count++;
		}
		i++;
	}
	return (count == map->constraints[col]);
}

int	check_col_down(t_map *map, int col)
{
	int	i;
	int	max;
	int	count;

	i = map->size - 1;
	max = 0;
	count = 0;
	while (i >= 0)
	{
		if (map->grid[i][col] > max)
		{
			max = map->grid[i][col];
			count++;
		}
		i--;
	}
	return (count == map->constraints[map->size + col]);
}

int	check_row_left(t_map *map, int row)
{
	int	i;
	int	max;
	int	count;

	i = 0;
	max = 0;
	count = 0;
	while (i < map->size)
	{
		if (map->grid[row][i] > max)
		{
			max = map->grid[row][i];
			count++;
		}
		i++;
	}
	return (count == map->constraints[2 * map->size + row]);
}

int	check_row_right(t_map *map, int row)
{
	int	i;
	int	max;
	int	count;

	i = map->size - 1;
	max = 0;
	count = 0;
	while (i >= 0)
	{
		if (map->grid[row][i] > max)
		{
			max = map->grid[row][i];
			count++;
		}
		i--;
	}
	return (count == map->constraints[3 * map->size + row]);
}
