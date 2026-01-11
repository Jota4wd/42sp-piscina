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
	t_list	*list;

	list = NULL;
	ft_list_add(&list, "elemento1");
	ft_list_add(&list, "elemento2");
	ft_list_add(&list, "elemento3");
	ft_list_add(&list, "elemento4");
	ft_list_add(&list, "elemento5");
	ft_list_add(&list, "elemento6");
	ft_list_print(list);
	printf("reversing...fun\n");
	ft_list_reverse_fun(list);
	ft_list_print(list);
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
