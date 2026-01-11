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

static void	remove_node(t_list **begin_list, t_list **prev, t_list **current,
			void (*free_fct)(void *))
{
	t_list	*temp;

	temp = *current;
	if (*prev == NULL)
		*begin_list = (*current)->next;
	else
		(*prev)->next = (*current)->next;
	*current = (*current)->next;
	(*free_fct)(temp->data);
	free(temp);
}

void	ft_list_remove_if(t_list **begin_list, void *data_ref,
			int (*cmp)(void *, void *), void (*free_fct)(void *))
{
	t_list	*current;
	t_list	*prev;

	if (!begin_list || !*begin_list)
		return ;
	current = *begin_list;
	prev = NULL;
	while (current)
	{
		if ((*cmp)(current->data, data_ref) == 0)
			remove_node(begin_list, &prev, &current, free_fct);
		else
		{
			prev = current;
			current = current->next;
		}
	}
}
