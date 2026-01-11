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
void	ft_list_push_front(t_list **begin_list, void *data);
void	free_list(t_list *list);

int	main(void)
{
	t_list	*list = NULL;

	// Lista vazia, tamanho deve ser 0
	printf("Tamanho da lista: %d\n", ft_list_size(list));

	// Inserindo elementos
	ft_list_push_front(&list, "elemento 1");
	ft_list_push_front(&list, "elemento 2");
	ft_list_push_front(&list, "elemento 3");

	printf("Tamanho da lista após inserções: %d\n", ft_list_size(list));

	// Liberar memória
	free_list(list);
	return (0);
}

void	free_list(t_list *list)
{
	t_list	*tmp;

	while (list)
	{
		tmp = list->next;
