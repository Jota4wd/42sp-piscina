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

char	*extract_val(char *line, int start, int end)
{
	char	*val;
	int		k;

	val = malloc(sizeof(char) * (end - start + 2));
	if (!val)
		return (NULL);
	k = 0;
	while (start <= end)
		val[k++] = line[start++];
	val[k] = '\0';
	return (val);
}

char	*read_file(char *file)
{
	int		fd;
	int		len;
	char	buf[1];
	char	*str;
	int		i;

	fd = open(file, O_RDONLY);
	if (fd < 0)
		return (NULL);
	len = 0;
	while (read(fd, buf, 1))
		len++;
	close(fd);
	str = malloc(sizeof(char) * (len + 1));
	if (!str)
		return (NULL);
	fd = open(file, O_RDONLY);
	i = 0;
	while (read(fd, buf, 1))
		str[i++] = buf[0];
	close(fd);
	str[i] = '\0';
	return (str);
}

char	*parse_number(char *line, int *j)
{
	char	*num;
	int		k;
	int		start;

	while (line[*j] == ' ' || line[*j] == '\t')
		(*j)++;
	if (line[*j] == '+')
		(*j)++;
	if (line[*j] < '0' || line[*j] > '9')
		return (NULL);
	start = *j;
	while (line[*j] >= '0' && line[*j] <= '9')
		(*j)++;
	num = malloc(sizeof(char) * (*j - start + 1));
	if (!num)
		return (NULL);
	k = 0;
	while (start < *j)
		num[k++] = line[start++];
	num[k] = '\0';
	return (num);
}

char	*parse_value(char *line, int *j)
{
	int		start;
	int		end;

	while (line[*j] == ' ' || line[*j] == '\t')
		(*j)++;
	if (line[*j] != ':')
		return (NULL);
	(*j)++;
	while (line[*j] == ' ' || line[*j] == '\t')
		(*j)++;
	start = *j;
	while (line[*j] && line[*j] != '\n')
		(*j)++;
	end = *j - 1;
	while (end >= start && (line[end] == ' ' || line[end] == '\t'))
		end--;
	return (extract_val(line, start, end));
}

void	free_dict(t_dict *dict)
{
	int	i;

	if (!dict)
		return ;
	i = 0;
	while (dict[i].number)
	{
		free(dict[i].number);
		free(dict[i].value);
		i++;
	}
	free(dict);
}
