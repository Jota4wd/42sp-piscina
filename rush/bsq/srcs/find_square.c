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

int	get_min(int a, int b, int c)
{
	int	min;

	min = a;
	if (b < min)
		min = b;
	if (c < min)
		min = c;
	return (min);
}

int	**create_dp_table(t_map *map)
{
	int	**dp;
	int	i;
	int	j;

	dp = malloc(sizeof(int *) * map->rows);
	if (!dp)
		return (NULL);
	i = 0;
	while (i < map->rows)
	{
		dp[i] = malloc(sizeof(int) * map->cols);
		if (!dp[i])
		{
			free_dp_table(dp, i);
			return (NULL);
		}
		j = 0;
		while (j < map->cols)
		{
			dp[i][j] = 0;
			j++;
		}
		i++;
	}
	return (dp);
}

t_square	get_max_square(int **dp, t_map *map)
{
	t_square	max;
	int			i;
	int			j;

	max.row = 0;
	max.col = 0;
	max.size = 0;
	i = 0;
	while (i < map->rows)
	{
		j = 0;
		while (j < map->cols)
		{
			if (dp[i][j] > max.size)
			{
				max.size = dp[i][j];
				max.row = i;
				max.col = j;
			}
			j++;
		}
		i++;
	}
	return (max);
}

void	fill_dp_table(int **dp, t_map *map)
{
	int	i;
	int	j;

	i = 0;
	while (i < map->rows)
	{
		j = 0;
		while (j < map->cols)
		{
			if (map->grid[i][j] == map->obstacle)
				dp[i][j] = 0;
			else if (i == 0 || j == 0)
				dp[i][j] = 1;
			else
				dp[i][j] = get_min(dp[i - 1][j],
						dp[i][j - 1], dp[i - 1][j - 1]) + 1;
			j++;
		}
		i++;
	}
}

t_square	find_biggest_square(t_map *map)
{
	int			**dp;
	t_square	square;

	dp = create_dp_table(map);
	if (!dp)
	{
		square.row = 0;
		square.col = 0;
		square.size = 0;
		return (square);
	}
	fill_dp_table(dp, map);
	square = get_max_square(dp, map);
	free_dp_table(dp, map->rows);
	return (square);
}
