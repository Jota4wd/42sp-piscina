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

int	fill_entry(t_dict *entry, char *content, int *i)
{
	entry->number = parse_number(content, i);
	if (!entry->number)
	{
		while (content[*i] && content[*i] != '\n')
			(*i)++;
		return (0);
	}
	entry->value = parse_value(content, i);
	if (!entry->value)
	{
		free(entry->number);
		while (content[*i] && content[*i] != '\n')
			(*i)++;
		return (0);
	}
	while (content[*i] && content[*i] != '\n')
		(*i)++;
	return (1);
}

t_dict	*allocate_dict(char *content)
{
	int		lines;
	int		i;
	t_dict	*dict;

	i = 0;
	lines = 0;
	while (content[i])
	{
		if (content[i] == '\n')
			lines++;
		i++;
	}
	dict = malloc(sizeof(t_dict) * (lines + 2));
	return (dict);
}

void	process_lines(t_dict *dict, char *content)
{
	int	i;
	int	k;

	i = 0;
	k = 0;
	while (content[i])
	{
		if (content[i] == '\n')
			i++;
		else
		{
			if (fill_entry(&dict[k], content, &i))
				k++;
		}
	}
	dict[k].number = NULL;
}

t_dict	*parse_dict(char *file)
{
	char	*content;
	t_dict	*dict;

	content = read_file(file);
	if (!content)
		return (NULL);
	dict = allocate_dict(content);
	if (!dict)
		return (NULL);
	process_lines(dict, content);
	free(content);
	return (dict);
}
