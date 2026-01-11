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

int		ft_strcmp(void *a, void *b);
void	ft_btree_infix_print(t_btree *root);

int	main(void)
{
	t_btree	*root;

	root = NULL;
	btree_insert_data(&root, "elemento1", ft_strcmp);
	btree_insert_data(&root, "elemento2", ft_strcmp);
	btree_insert_data(&root, "elemento3", ft_strcmp);
	btree_insert_data(&root, "elemento4", ft_strcmp);
	btree_insert_data(&root, "elemento5", ft_strcmp);
	printf("ordenada:\n");
	ft_btree_infix_print(root);
	return (0);
}

int	ft_strcmp(void *a, void *b)
{
	return (strcmp((char *)a, (char *)b));
}

void	ft_btree_infix_print(t_btree *root)
{
	if (root)
	{
		ft_btree_infix_print(root->left);
		printf("%s\n", (char *)root->item);
		ft_btree_infix_print(root->right);
	}
}
