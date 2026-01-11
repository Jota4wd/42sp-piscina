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

#include "rush02.h"

int	valid_number(char *str)
{
	int	i;

	i = 0;
	if (str[i] == '+')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	parse_args(int argc, char **argv, char **dict_file, char **value)
{
	if (argc == 2)
	{
		*dict_file = "numbers.dict";
		*value = argv[1];
	}
	else if (argc == 3)
	{
		*dict_file = argv[1];
		*value = argv[2];
	}
	else
		return (0);
	return (1);
}

int	prepare_rush(int argc, char **argv, t_dict **dict, char **value)
{
	char	*dict_file;

	if (!parse_args(argc, argv, &dict_file, value))
	{
		write(1, ERROR, ft_strlen(ERROR));
		return (0);
	}
	if (!valid_number(*value))
	{
		write(1, ERROR, ft_strlen(ERROR));
		return (0);
	}
	*dict = parse_dict(dict_file);
	if (!*dict)
	{
		write(1, DICT_ERROR, ft_strlen(DICT_ERROR));
		return (0);
	}
	if (!check_max_scale(*value, *dict))
	{
		write(1, DICT_ERROR, ft_strlen(DICT_ERROR));
		free_dict(*dict);
		return (0);
	}
	return (1);
}
