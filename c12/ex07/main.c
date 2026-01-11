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
#include <stdlib.h>
#include "ft_list.h"

// Protótipos auxiliares
t_list	*ft_create_elem(void *data);
void	ft_list_push_back(t_list **begin_list, void *data);
void	free_list(t_list *list);
void	test_ft_list_at(t_list *list, unsigned int index);

// Função principal
int	main(void)
{
	t_list	*list = NULL;

	ft_list_push_back(&list, strdup("zero"));
	ft_list_push_back(&list, strdup("um"));
	ft_list_push_back(&list, strdup("dois"));
	ft_list_push_back(&list, strdup("tres"));

	// Testes com índices válidos e inválidos
	test_ft_list_at(list, 0);       // Esperado: zero
	test_ft_list_at(list, 2);       // Esperado: dois
	test_ft_list_at(list, 3);       // Esperado: tres
	test_ft_list_at(list, 4);       // Fora do limite
	test_ft_list_at(NULL, 0);       // Lista vazia

	free_list(list);
	return (0);
}

// Função de teste para imprimir o elemento no índice
void	test_ft_list_at(t_list *list, unsigned int index)
{
	t_list	*elem = ft_list_at(list, index);
	if (elem)
		printf("Elemento no índice %u: %s\n", index, (char *)elem->data);
	else
		printf("Elemento no índice %u não encontrado.\n", index);
}

// Cria novo elemento
t_list	*ft_create_elem(void *data)
{
	t_list	*new_elem = malloc(sizeof(t_list));
	if (!new_elem)
		return (NULL);
	new_elem->data = data;
	new_elem->next = NULL;
	return (new_elem);
}

// Adiciona elemento ao fim da lista
void	ft_list_push_back(t_list **begin_list, void *data)
{
	t_list	*new_elem = ft_create_elem(data);
	t_list	*current = *begin_list;

	if (!new_elem)
		return ;
	if (*begin_list == NULL)
	{
		*begin_list = new_elem;
		return ;
	}
	while (current->next)
		current = current->next;
	current->next = new_elem;
}

// Libera a lista inteira
void	free_list(t_list *list)
{
	t_list *tmp;

	while (list)
	{
		tmp = list->next;
		free(list->data); // pois usamos strdup()
		free(list);
		list = tmp;
	}
}
