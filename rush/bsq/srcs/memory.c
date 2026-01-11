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

t_map	*create_map(void)
{
	t_map	*map;

	map = malloc(sizeof(t_map));
	if (!map)
		return (NULL);
	map->rows = 0;
	map->cols = 0;
	map->empty = 0;
	map->obstacle = 0;
	map->full = 0;
	map->grid = NULL;
	return (map);
}

void	free_grid(char **grid, int rows)
{
	int	i;

	if (!grid)
		return ;
	i = 0;
	while (i < rows)
	{
		if (grid[i])
			free(grid[i]);
		i++;
	}
	free(grid);
}

void	free_map(t_map *map)
{
	if (!map)
		return ;
	if (map->grid)
		free_grid(map->grid, map->rows);
	free(map);
}

void	free_dp_table(int **dp, int rows)
{
	int	i;

	if (!dp)
		return ;
	i = 0;
	while (i < rows)
	{
		if (dp[i])
			free(dp[i]);
		i++;
	}
	free(dp);
}
