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

void	print_hundreds(int *num, t_dict *dict, int *first)
{
	char	buf[2];

	if (*num >= 100)
	{
		buf[0] = (*num / 100) + '0';
		buf[1] = '\0';
		ft_print_entry(buf, dict, first);
		ft_print_entry("100", dict, first);
		*num %= 100;
	}
}

void	print_tens(int *num, t_dict *dict, int *first)
{
	char	tbuf[3];
	int		tens;

	if (*num >= 20)
	{
		tens = (*num / 10) * 10;
		tbuf[0] = (tens / 10) + '0';
		tbuf[1] = '0';
		tbuf[2] = '\0';
		ft_print_entry(tbuf, dict, first);
		*num %= 10;
	}
}

int	check_max_scale(char *str, t_dict *dict)
{
	int		len;
	int		zeros;
	char	*scale;
	char	*val;

	while (*str == '0' && *(str + 1) != '\0')
		str++;
	len = ft_strlen(str);
	if (len <= 3)
		return (1);
	zeros = ((len - 1) / 3) * 3;
	scale = get_scale_str(zeros);
	val = get_dict_value(dict, scale);
	free(scale);
	if (!val)
		return (0);
	return (1);
}

void	print_units(int num, char *str, t_dict *dict, int *first)
{
	char	ubuf[3];

	if (num > 0)
	{
		if (num >= 10)
		{
			ubuf[0] = '1';
			ubuf[1] = (num % 10) + '0';
			ubuf[2] = '\0';
		}
		else
		{
			ubuf[0] = num + '0';
			ubuf[1] = '\0';
		}
		ft_print_entry(ubuf, dict, first);
	}
	else if (ft_strcmp(str, "0") == 0)
		ft_print_entry("0", dict, first);
}
