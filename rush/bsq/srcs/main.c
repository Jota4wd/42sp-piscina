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

int	process_file(char *filename)
{
	int			fd;
	t_map		*map;
	t_square	square;

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		print_error();
		return (0);
	}
	map = parse_map(fd);
	close(fd);
	if (!map || !validate_map(map))
	{
		if (map)
			free_map(map);
		print_error();
		return (0);
	}
	square = find_biggest_square(map);
	fill_square(map, square);
	print_map(map);
	free_map(map);
	return (1);
}

int	main(int argc, char **argv)
{
	int	i;
	int	first;

	if (argc == 1)
		return (process_stdin());
	i = 1;
	first = 1;
	while (i < argc)
	{
		if (!first)
			ft_putchar('\n');
		first = 0;
		process_file(argv[i]);
		i++;
	}
	return (0);
}
