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

#include "ft_list.h"

static void	ft_reverse_from_array(t_list *begin_list, void **arr, int size);
static void	ft_fill_array(t_list *begin_list, void **data_array);
static int	ft_get_size(t_list *begin_list);

void	ft_list_reverse_fun(t_list *begin_list)
{
	void	**data_array;
	int		size;

	if (!begin_list)
		return ;
	size = ft_get_size(begin_list);
	data_array = malloc(sizeof(void *) * size);
	if (!data_array)
		return ;
	ft_fill_array(begin_list, data_array);
	ft_reverse_from_array(begin_list, data_array, size);
	free(data_array);
}

static int	ft_get_size(t_list *begin_list)
{
	int		size;
	t_list	*current;

	size = 0;
	current = begin_list;
	while (current)
	{
		size++;
		current = current->next;
	}
	return (size);
}

static void	ft_fill_array(t_list *begin_list, void **data_array)
{
	t_list	*current;
	int		i;

	current = begin_list;
	i = 0;
	while (current)
	{
		data_array[i++] = current->data;
		current = current->next;
	}
}

static void	ft_reverse_from_array(t_list *begin_list, void **arr, int size)
{
	t_list	*current;
	int		i;

	current = begin_list;
	i = size - 1;
	while (current)
	{
		current->data = arr[i--];
		current = current->next;
	}
}

/*
		a versao descomentada tem um algoritimo mais eficiente, por isso esta
		como a soluçao do problema mas esse eh um exercicio q sempre terei
		vontade de submeter a molinette, nao tenho certeza dq realmente fazer,
		nem qual era o real objetivo alem de lidar com ** e *
		mas a lista esta invertida, foi fun e esta funcional hu3

void	ft_list_reverse_fun(t_list *begin_list)
{
	t_list	*start;
	t_list	*end;
	t_list	*new_end;
	void	*temp;

	if (!begin_list || !begin_list->next)
		return ;
	start = begin_list;
	end = begin_list;
	while (end->next)
		end = end->next;
	while (start != end && end->next != start)
	{
		temp = start->data;
		start->data = end->data;
		end->data = temp;
		start = start->next;
		new_end = begin_list;
		while (new_end->next != end)
			new_end = new_end->next;
		end = new_end;
	}
}
	soluçao usando swap:
	mas soh pensei nisso tempos depois resolvendo backtracking

#include "ft_list.h"

static void	ft_reverse_recursive(t_list *left, t_list *right);
static void	ft_swap_data(t_list **left, t_list **right);

void ft_list_reverse_fun(t_list *begin_list)
{
	t_list	*last;

	if (!begin_list || !begin_list->next)
		return;
	last = begin_list;
	while (last->next)
		last = last->next;
	ft_reverse_recursive(begin_list, last);
}

static void	ft_swap_data(t_list **left, t_list **right)
{
	void	*temp;

	if (!*left || !*right || *left == *right)
		return;
	temp = (*left)->data;
	(*left)->data = (*right)->data;
	(*right)->data = temp;
}

static void	ft_reverse_recursive(t_list *left, t_list *right)
{
	t_list	*new_right;

	if (!left || !right || left == right || left->next == right)
		return;
	ft_swap_data(&left, &right);
	new_right = left;
	while (new_right->next != right)
		new_right = new_right->next;
	ft_reverse_recursive(left->next, new_right);
}

*/
