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

#include "ft_btree.h"

t_queue	*ft_create_queue_node(t_btree *node, int level)
{
	t_queue	*new_node;

	new_node = malloc(sizeof(t_queue));
	if (new_node)
	{
		new_node->node = node;
		new_node->level = level;
		new_node->next = NULL;
	}
	return (new_node);
}

void	ft_enqueue(t_queue **queue, t_btree *node, int level)
{
	t_queue	*new_node;
	t_queue	*temp;

	new_node = ft_create_queue_node(node, level);
	if (!*queue)
		*queue = new_node;
	else
	{
		temp = *queue;
		while (temp->next)
			temp = temp->next;
		temp->next = new_node;
	}
}

t_queue	*ft_dequeue(t_queue **queue)
{
	t_queue	*temp;

	temp = NULL;
	if (*queue)
	{
		temp = *queue;
		*queue = (*queue)->next;
	}
	return (temp);
}

void	ft_process_level(t_queue **queue, void (*applyf)(void *, int, int))
{
	t_queue	*current;
	int		current_level;
	int		is_first;

	current = ft_dequeue(queue);
	if (!current)
		return ;
	current_level = current->level;
	is_first = 1;
	while (current && current->level == current_level)
	{
		applyf(current->node->item, current_level, is_first);
		if (current->node->left)
			ft_enqueue(queue, current->node->left, current_level + 1);
		if (current->node->right)
			ft_enqueue(queue, current->node->right, current_level + 1);
		free(current);
		is_first = 0;
		current = ft_dequeue(queue);
	}
	if (current)
		ft_enqueue(queue, current->node, current->level);
}

void	btree_apply_by_level(t_btree *root, void (*applyf)(void *item,
			int current_level, int is_first_elem))
{
	t_queue	*queue;

	queue = NULL;
	if (!root)
		return ;
	ft_enqueue(&queue, root, 0);
	while (queue)
		ft_process_level(&queue, applyf);
}
