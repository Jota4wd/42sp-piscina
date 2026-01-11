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
#include <stdlib.h>
#include <string.h>
#include "ft_list.h"

// 🔧 Helpers só para testes
void	ft_list_add(t_list **list, void *data);
void	ft_list_print(t_list *list);
int		ft_strcmp(void *a, void *b);

int	main(void)
{
	t_list	*list = NULL;

	// Lista inicial: elemento1 -> elemento3
	ft_list_add(&list, "elemento1");
	ft_list_add(&list, "elemento3");

	printf("Lista antes:\n");
	ft_list_print(list);

	// Inserir elemento2 (entre elemento1 e elemento3)
	printf("\nInserindo elemento2...\n");
	ft_sorted_list_insert(&list, "elemento2", ft_strcmp);

	printf("Lista depois:\n");
	ft_list_print(list);

	// Inserir no início
	printf("\nInserindo elemento0 (início)...\n");
	ft_sorted_list_insert(&list, "elemento0", ft_strcmp);
	ft_list_print(list);

	// Inserir no fim
	printf("\nInserindo elemento9 (fim)...\n");
	ft_sorted_list_insert(&list, "elemento9", ft_strcmp);
	ft_list_print(list);

	return (0);
}

void	ft_list_add(t_list **list, void *data)
{
	t_list	*new = malloc(sizeof(t_list));
	t_list	*cur;

	if (!new)
		return ;
	new->data = data;
	new->next = NULL;
	if (!*list)
	{
		*list = new;
		return ;
	}
	cur = *list;
	while (cur->next)
		cur = cur->next;
	cur->next = new;
}

int	ft_strcmp(void *a, void *b)
{
	return (strcmp((char *)a, (char *)b));
}

void	ft_list_print(t_list *list)
{
	while (list)
	{
		printf("%s\n", (char *)list->data);
		list = list->next;
	}
}
