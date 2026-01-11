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

char	*get_dict_value(t_dict *dict, char *to_find)
{
	int	i;

	i = 0;
	while (dict[i].number)
	{
		if (ft_strcmp(dict[i].number, to_find) == 0)
			return (dict[i].value);
		i++;
	}
	return (NULL);
}

void	ft_print_entry(char *str, t_dict *dict, int *first)
{
	char	*val;

	val = get_dict_value(dict, str);
	if (val)
	{
		if (*first == 0)
			write(1, " ", 1);
		ft_putstr(val);
		*first = 0;
	}
}

char	*get_scale_str(int zeros)
{
	char	*str;
	int		i;

	str = malloc(sizeof(char) * (zeros + 2));
	if (!str)
		return (NULL);
	str[0] = '1';
	i = 1;
	while (i <= zeros)
		str[i++] = '0';
	str[i] = '\0';
	return (str);
}
