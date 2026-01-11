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
#include <string.h>
#include "ft_list.h"

t_list	*ft_create_elem(void *data);
void	ft_list_push_back(t_list **begin_list, void *data);
int		ft_strcmp(void *a, void *b);

int	main(void)
{
	t_list	*list;
	char	*data_ref;
	t_list	*found;

	list = NULL;
	data_ref = "elemento3";
	ft_list_push_back(&list, "elemento1");
	ft_list_push_back(&list, "elemento2");
	ft_list_push_back(&list, "elemento3");
	found = ft_list_find(list, data_ref, ft_strcmp);
	printf("%s\n", (char *)found->data);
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

int	ft_strcmp(void *a, void *b)
{
	return (strcmp((char *)a, (char *)b));
}
