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

#include "ft_list.h"

void	ft_sorted_list_insert(t_list **begin_list, void *data, int (*cmp)())
{
	t_list	*new_elem;
	t_list	*current;
	t_list	*prev;

	new_elem = ft_create_elem(data);
	current = *begin_list;
	prev = NULL;
	if (new_elem == NULL)
		return ;
	while (current && cmp(data, current->data) > 0)
	{
		prev = current;
		current = current->next;
	}
	if (prev == NULL)
	{
		new_elem->next = *begin_list;
		*begin_list = new_elem;
	}
	else
	{
		prev->next = new_elem;
		new_elem->next = current;
	}
}

t_list	*ft_create_elem(void *data)
{
	t_list	*new_elem;

	new_elem = malloc(sizeof(t_list));
	if (new_elem == NULL)
		return (NULL);
	new_elem->data = data;
	new_elem->next = NULL;
	return (new_elem);
}
