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

static void	ft_append_rest(t_list **begin_list1, t_list *current2,
				t_list *prev);

void	ft_sorted_list_merge(t_list **begin_list1, t_list *begin_list2,
			int (*cmp)())
{
	t_list	*current1;
	t_list	*current2;
	t_list	*prev;
	t_list	*temp;

	current1 = *begin_list1;
	current2 = begin_list2;
	prev = NULL;
	while (current1 && current2)
	{
		if ((*cmp)(current2->data, current1->data) < 0)
		{
			temp = current2;
			current2 = current2->next;
			ft_insert_node(begin_list1, temp, prev);
			prev = temp;
		}
		else
		{
			prev = current1;
			current1 = current1->next;
		}
	}
	ft_append_rest(begin_list1, current2, prev);
}

void	ft_insert_node(t_list **begin_list, t_list *node_to_insert,
			t_list *prev)
{
	if (prev == NULL)
	{
		node_to_insert->next = *begin_list;
		*begin_list = node_to_insert;
	}
	else
	{
		node_to_insert->next = prev->next;
		prev->next = node_to_insert;
	}
}

static void	ft_append_rest(t_list **begin_list1, t_list *current2,
				t_list *prev)
{
	if (current2)
	{
		if (prev == NULL)
			*begin_list1 = current2;
		else
			prev->next = current2;
	}
}
