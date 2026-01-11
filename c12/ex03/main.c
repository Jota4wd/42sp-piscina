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

t_list	*ft_create_elem(void *data);
void	ft_list_push_back(t_list **begin_list, void *data);

int	main(void)
{
	t_list	*list;
	t_list	*last;

	list = NULL;
	ft_list_push_back(&list, (void *)"elemento1");
	ft_list_push_back(&list, (void *)"elemento2");
	ft_list_push_back(&list, (void *)"elemento3");
	last = ft_list_last(list);
	if (last != NULL)
		printf("last: %s\n", (char *)last->data);
	else
		printf("falhou\n");
	return (0);
}

t_list	*ft_create_elem(void *data)
{
	t_list	*new_elem;

	new_elem = malloc(sizeof(t_list));
	if (new_elem == NULL)
		return (NULL);
	new_elem->data = data;
	new_elem->next = NULL;
	return (new_elem);
}

void	ft_list_push_back(t_list **begin_list, void *data)
{
	t_list	*new_elem;
	t_list	*current;

	new_elem = ft_create_elem(data);
	current = *begin_list;
	if (current == NULL)
	{
		*begin_list = new_elem;
		return ;
	}
	while (current->next != NULL)
		current = current->next;
	current->next = new_elem;
}
