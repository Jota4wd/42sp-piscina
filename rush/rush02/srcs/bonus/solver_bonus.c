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

void	process_prefix(char *str, int prefix_len, t_dict *dict, int *first)
{
	char	*prefix;
	int		i;

	prefix = malloc(sizeof(char) * (prefix_len + 1));
	if (!prefix)
		return ;
	i = 0;
	while (i < prefix_len)
	{
		prefix[i] = str[i];
		i++;
	}
	prefix[i] = '\0';
	solve(prefix, dict, first);
	free(prefix);
}

void	solve_large(char *str, t_dict *dict, int *first)
{
	int		len;
	int		zeros;
	char	*scale;
	char	*rem;
	int		prefix_len;

	len = ft_strlen(str);
	zeros = ((len - 1) / 3) * 3;
	prefix_len = len - zeros;
	process_prefix(str, prefix_len, dict, first);
	scale = get_scale_str(zeros);
	ft_print_entry(scale, dict, first);
	free(scale);
	rem = str + prefix_len;
	while (*rem == '0' && *(rem + 1) != '\0')
		rem++;
	if (*rem != '0')
	{
		if (ft_strlen(rem) <= 2)
			write(1, " and", 4);
		else
			write(1, ",", 1);
		solve(rem, dict, first);
	}
}

void	solve_small(char *str, t_dict *dict, int *first)
{
	int		num;
	int		original_num;

	num = ft_atoi(str);
	original_num = num;
	print_hundreds(&num, dict, first);
	if (original_num >= 100 && num > 0)
		write(1, " and", 4);
	print_tens(&num, dict, first);
	if (num > 0 || (ft_strcmp(str, "0") == 0 && *first == 1))
		print_units(num, str, dict, first);
}

void	solve(char *str, t_dict *dict, int *first)
{
	int	len;

	while (*str == '0' && *(str + 1) != '\0')
		str++;
	len = ft_strlen(str);
	if (len > 3)
		solve_large(str, dict, first);
	else
		solve_small(str, dict, first);
}
