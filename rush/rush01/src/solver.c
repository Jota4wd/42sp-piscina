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

int	solve(t_map *map, int row, int col)
{
	int	val;

	if (row == map->size)
		return (1);
	if (col == map->size)
		return (solve(map, row + 1, 0));
	val = 1;
	while (val <= map->size)
	{
		if (is_valid(map, row, col, val))
		{
			if (solve(map, row, col + 1))
				return (1);
			map->grid[row][col] = 0;
		}
		val++;
	}
	return (0);
}
