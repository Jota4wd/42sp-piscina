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

void	print_col_up(t_map *map)
{
	int	i;

	ft_putstr("_|");
	i = 0;
	while (i < map->size)
	{
		ft_putnbr(map->constraints[i]);
		ft_putstr("|");
		i++;
	}
	ft_putstr("_\n");
}

void	print_col_down(t_map *map)
{
	int	i;

	ft_putstr("_|");
	i = 0;
	while (i < map->size)
	{
		ft_putnbr(map->constraints[map->size + i]);
		ft_putstr("|");
		i++;
	}
	ft_putstr("_\n");
}

void	print_row_content(t_map *map, int row)
{
	int	j;

	ft_putnbr(map->constraints[2 * map->size + row]);
	ft_putstr("|");
	j = 0;
	while (j < map->size)
	{
		ft_putnbr(map->grid[row][j]);
		ft_putstr("|");
		j++;
	}
	ft_putnbr(map->constraints[3 * map->size + row]);
	ft_putstr("\n");
}

void	print_solution(t_map *map)
{
	int	i;

	print_col_up(map);
	i = 0;
	while (i < map->size)
	{
		print_row_content(map, i);
		i++;
	}
	print_col_down(map);
}

void	init_grid(t_map *map)
{
	int	i;
	int	j;

	i = 0;
	while (i < map->size)
	{
		j = 0;
		while (j < map->size)
		{
			map->grid[i][j] = 0;
			j++;
		}
		i++;
	}
}
