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

void	fill_square(t_map *map, t_square square)
{
	int	i;
	int	j;
	int	start_row;
	int	start_col;

	if (square.size == 0)
		return ;
	start_row = square.row - square.size + 1;
	start_col = square.col - square.size + 1;
	i = start_row;
	while (i <= square.row)
	{
		j = start_col;
		while (j <= square.col)
		{
			map->grid[i][j] = map->full;
			j++;
		}
		i++;
	}
}
