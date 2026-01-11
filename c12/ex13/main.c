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

void	ft_list_add(t_list **list, void *data);
void	ft_list_print(t_list *begin_list);

int	main(void)
{
	t_list	*list1;
	t_list	*list2;

	list1 = NULL;
	list2 = NULL;
	ft_list_add(&list1, "elemento1a");
	ft_list_add(&list1, "elemento1b");
	ft_list_add(&list2, "elemento2a");
	ft_list_add(&list2, "elemento2b");
	ft_list_print(list1);
	printf("merging...\n");
	ft_list_merge(&list1, list2);
	ft_list_print(list1);
	return (0);
}

void	ft_list_add(t_list **list, void *data)
{
	t_list	*new_node;
	t_list	*current;

	new_node = malloc(sizeof(t_list));
	current = *list;
	if (new_node == NULL)
		return ;
	new_node->data = data;
	new_node->next = NULL;
	if (current == NULL)
	{
		*list = new_node;
		return ;
	}
	while (current->next != NULL)
		current = current->next;
	current->next = new_node;
}

void	ft_list_print(t_list *begin_list)
{
	t_list	*current;

	current = begin_list;
	while (current != NULL)
	{
		printf("%s\n", (char *)current->data);
		current = current->next;
	}
}
