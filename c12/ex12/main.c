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
#include "ft_list.h"

void	ft_list_add(t_list **list, void *data);
void	ft_list_print(t_list *begin_list);
int		ft_strcmp(void *a, void *b);
void	free_fct(void *data);

int	main(void)
{
	t_list	*list;
	char	*data_ref;

	list = NULL;
	data_ref = "repetida";
	ft_list_add(&list, strdup("elemento1"));
	ft_list_add(&list, strdup("repetida"));
	ft_list_add(&list, strdup("elemento2"));
	ft_list_add(&list, strdup("repetida"));
	ft_list_add(&list, strdup("elemento3"));
	ft_list_print(list);
	printf("limpando...\n");
	ft_list_remove_if(&list, data_ref, ft_strcmp, free_fct);
	ft_list_print(list);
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
		printf("%s\n", (char *)(current->data));
		current = current->next;
	}
}

void	free_fct(void *data)
{
	free(data);
}

int	ft_strcmp(void *a, void *b)
{
	return (strcmp((char *)a, (char *)b));
}
