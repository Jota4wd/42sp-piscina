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

int	main(int argc, char **argv)
{
	t_map	*map;

	if (argc != 2)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	map = parse_input(argv[1]);
	if (!map)
	{
		write(1, "Error\n", 6);
		return (0);
	}
	init_grid(map);
	if (solve(map, 0, 0))
		print_solution(map);
	else
		write(1, "Error\n", 6);
	free_map(map);
	return (0);
}
