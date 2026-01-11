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

void	ft_sort_int_tab(int *tab, int size)
{
	int	temp;
	int	i;
	int	j;

	i = 1;
	while (i < size)
	{
		j = i;
		while (j > 0)
		{
			if (tab[j] < tab[j - 1])
			{
				temp = tab[j - 1];
				tab[j -1] = tab[j];
				tab[j] = temp;
			}
			else
				break ;
			j--;
		}
		i++;
	}
}

/*

Ordenação: O Ranking dos Algoritmos Ineficientes

Se vamos falar de algoritmos com complexidade $O(n^2), precisamos ser honestos:
todos são limitados. Mas entre os "algoritmos bosta", o Insertion Sort é o menos
bosta.
Ele brilha em situações onde a lista já está quase ordenada, sendo extremamente
eficiente e "esperto" para detectar isso.
No entanto, o Insertion Sort é terrível para listas encadeadas (linked lists)
devido à necessidade de retroceder ou acessar índices aleatórios de forma
eficiente.
Por isso, para listas encadeadas, o Bubble Sort acaba sendo uma escolha mais
natural de implementação inicial.

Com isso em mente, escolha aprender e internalizar o Bubble Sort;
quando tiver tempo, adicione ao seu repertório o Insertion Sort, que será muito
útil em casos simples como este.

De qualquer forma, deixo abaixo o Bubble Sort padrão e uma versão 'turbinada',
que melhora a eficiência do algoritmo original. Como bônus extra, apresento
também o Bubble Sort para listas encadeadas.

bubble padrao
void	ft_bubble_padrao(int *tab, int size)
{
	int	i;
	int	j;
	int	tmp;

	i = 0;
	while (i < size)
	{
		j = 0;
		while (j < size - 1)
		{
			if (tab[j] > tab[j + 1])
			{
				tmp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = tmp;
			}
			j++;
		}
		i++;
	}
}

bubble_turbo
void	bubble_turbo(int *tab, int size)
{
	int	swapped;
	int	tmp;
	int	i;

	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		i = 0;
		while (i < --size)
		{
			if (tab[i] > tab[i + 1])
			{
				tmp = tab[i];
				tab[i] = tab[i + 1];
				tab[i + 1] = tmp;
				swapped = 1;
			}
			i++;
		}
	}
}

bubble_list
typedef struct s_list
{
	int				data;
	struct s_list	*next;
}	t_list;

void	bubble_list(t_list *head)
{
	t_list	*curr;
	t_list	*end;
	int		swapped;
	int		tmp;

	if (!head || !head->next)
		return ;
	end = NULL;
	swapped = 1;
	while (swapped)
	{
		swapped = 0;
		curr = head;
		while (curr->next != end)
		{
			if (curr->data > curr->next->data)
			{
				tmp = curr->data;
				curr->data = curr->next->data;
				curr->next->data = tmp;
				swapped = 1;
			}
			curr = curr->next;
		}
		end = curr;
	}
}

*/
