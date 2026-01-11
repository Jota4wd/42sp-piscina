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

#include <string.h>
#include <stdio.h>
#include "ft_btree.h"

t_btree	*btree_create_node(void *item);
int		ft_cmp(void *str1, void *str2);

int	main(void)
{
	t_btree	*root;
	char	*search_item;
	void	*found_item;

	search_item = "elemento42";
	root = btree_create_node("root");
	root->left = btree_create_node("elemento2");
	root->left->left = btree_create_node("elemento1");
	root->left->right = btree_create_node("elemento3");
	root->right = btree_create_node("elemento5");
	root->right->left = btree_create_node("elemento4");
	root->right->right = btree_create_node("elemento6");
	found_item = btree_search_item(root, search_item, ft_cmp);
	if (found_item != NULL)
		printf("found: %s\n", (char *)found_item);
	else
		printf("item nao encontrado.\n");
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

int	ft_cmp(void *str1, void *str2)
{
	return (strcmp((char *)str1, (char *)str2));
}
