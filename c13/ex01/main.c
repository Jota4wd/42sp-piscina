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
void	ft_btree_print(void *item);

int	main(void)
{
	t_btree	*root;

	root = btree_create_node("raiz");
	root->left = btree_create_node("esquerda");
	root->right = btree_create_node("direita");
	btree_apply_prefix(root, ft_btree_print);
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

void	ft_btree_print(void *item)
{
	printf("%s\n", (char *)item);
}
