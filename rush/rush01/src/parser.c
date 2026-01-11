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

int	get_size(char *str)
{
	int	count;
	int	i;

	count = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] >= '1' && str[i] <= '9')
			count++;
		i++;
	}
	if (count % 4 != 0 || count < 16)
		return (0);
	return (count / 4);
}

int	*extract_constraints(char *str, int size)
{
	int	*constraints;
	int	i;
	int	j;

	constraints = malloc(sizeof(int) * (size * 4));
	if (!constraints)
		return (NULL);
	i = 0;
	j = 0;
	while (str[i])
	{
		if (str[i] >= '1' && str[i] <= '9')
		{
			constraints[j] = str[i] - '0';
			j++;
		}
		else if (str[i] != ' ')
		{
			free(constraints);
			return (NULL);
		}
		i++;
	}
	return (constraints);
}

t_map	*parse_input(char *str)
{
	t_map	*map;
	int		size;

	size = get_size(str);
	if (size == 0)
		return (NULL);
	map = malloc(sizeof(t_map));
	if (!map)
		return (NULL);
	map->size = size;
	map->constraints = extract_constraints(str, size);
	if (!map->constraints)
	{
		free(map);
		return (NULL);
	}
	map->grid = allocate_grid(size);
	if (!map->grid)
	{
		free(map->constraints);
		free(map);
		return (NULL);
	}
	return (map);
}
