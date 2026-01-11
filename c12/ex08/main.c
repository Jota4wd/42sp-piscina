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
void	ft_list_print(t_list *begin_list);
void	ft_list_reverse(t_list **begin_list);

int	main(void)
{
	t_list	*list;

	list = NULL;
	ft_list_push_back(&list, "elemento1");
	ft_list_push_back(&list, "elemento2");
	ft_list_push_back(&list, "elemento3");
	ft_list_print(list);
	ft_list_reverse(&list);
	ft_list_print(list);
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
