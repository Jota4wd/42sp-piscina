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
void	ft_print_node(void *item, int level, int is_first);

int	main(void)
{
	t_btree	*root;

	root = btree_create_node("Root");
	root->left = btree_create_node("Left");
	root->right = btree_create_node("Right");
	root->left->left = btree_create_node("Left-Left");
	root->left->right = btree_create_node("Left-Right");
	root->right->left = btree_create_node("Right-Left");
	btree_apply_by_level(root, ft_print_node);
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

void	ft_print_node(void *item, int level, int is_first)
{
	printf("Level %d, ", level);
	if (is_first)
		printf("First node: ");
	else
		printf("Not first node: ");
	printf("%s\n", (char *)item);
}
