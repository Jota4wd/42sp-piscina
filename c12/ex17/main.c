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
int		ft_strcmp(void *a, void *b);
void	ft_list_print(t_list *list);

int	main(void)
{
	t_list	*list1;
	t_list	*list2;

	list1 = NULL;
	list2 = NULL;
	ft_list_add(&list1, "elemento1");
	ft_list_add(&list1, "elemento3");
	ft_list_add(&list2, "elemento2");
	ft_list_add(&list2, "elemento4");
	printf("lista impar\n");
	ft_list_print(list1);
	printf("lista par\n");
	ft_list_print(list2);
	printf("sortando mergido...hu3\n");
	ft_sorted_list_merge(&list1, list2, *ft_strcmp);
	printf("lista sortida merjada ;P\n");
	ft_list_print(list1);
	return (0);
}

void	ft_list_add(t_list **list, void *data)
{
	t_list	*new_elem;
	t_list	*current;

	new_elem = malloc(sizeof(t_list));
	current = *list;
	if (new_elem == NULL)
		return ;
	new_elem->data = data;
	new_elem->next = NULL;
	if (current == NULL)
	{
		*list = new_elem;
		return ;
	}
	while (current->next != NULL)
		current = current->next;
	current->next = new_elem;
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
