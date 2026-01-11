/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_forty-two.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drown-ed <drown-ed@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 8888/88/88 88:88:88 by drown-ed          #+#    #+#             */
/*   Updated: 8888/88/88 88:88:88 by drown-ed         ###   ########.SP       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

int		ft_strlen(char *str);
int		ft_total_size(int size, char **strs, char *sep);
int		ft_copy_and_advance(char *dest, char *src, int pos);

char	*ft_strjoin(int size, char **strs, char *sep)
{
	char	*result;
	int		total;
	int		i;
	int		pos;

	if (size <= 0)
		return (malloc(1));
	total = ft_total_size(size, strs, sep) + 1;
	result = malloc(sizeof(char) * total);
	if (!result)
		return (NULL);
	pos = 0;
	i = -1;
	while (++i < size)
	{
		pos = ft_copy_and_advance(result, strs[i], pos);
		if (i < size -1)
			pos = ft_copy_and_advance(result, sep, pos);
	}
	result[pos] = '\0';
	return (result);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_total_size(int size, char **strs, char *sep)
{
	int	i;
	int	sep_len;
	int	t_len;

	i = 0;
	t_len = 0;
	sep_len = ft_strlen(sep);
	while (i < size)
	{
		t_len += ft_strlen(strs[i]);
		if (i < size - 1)
			t_len += sep_len;
		i++;
	}
	return (t_len);
}

int	ft_copy_and_advance(char *dest, char *src, int pos)
{
	int	i;

	i = 0;
	while (src[i])
	{
		dest[pos + i] = src[i];
		i++;
	}
	return (pos + i);
}
