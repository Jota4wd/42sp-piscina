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

#include <stdio.h>
#include "ft_list.h"

int	main(void)
{
	int		size;
	t_list	*list;
	t_list	*current;
	char	*strs[] = {
		"42",
		"-",
		"confia",
		"no",
		"processo",
		"!"
	};

	size = sizeof(strs) / sizeof(strs[0]);
	list = ft_list_push_strs(size, strs);
	current = list;
	while (current != NULL)
	{
		printf("%s\n", (char *)(current->data));
		current = current->next;
	}
	return (0);
}
