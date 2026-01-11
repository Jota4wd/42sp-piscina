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
#include "ft_btree.h"

t_btree	*btree_create_node(void *item);

int	main(void)
{
	t_btree	*root;
	int		max_level;

	root = btree_create_node("elemento1");
	root->left = btree_create_node("elemento2");
	root->right = btree_create_node("elemento3");
	root->left->left = btree_create_node("elemento4");
	root->left->right = btree_create_node("elemento5");
	max_level = btree_level_count(root);
	printf("altura: %d\n", max_level);
	return (0);
}

t_btree	*btree_create_node(void *item)
{
	t_btree	*node;

	node = malloc(sizeof(t_btree));
	if (node == NULL)
		return (NULL);
	node->item = item;
	node->left = NULL;
	node->right = NULL;
	return (node);
}
