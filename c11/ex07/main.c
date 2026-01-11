/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_forty-two_main.c                                 :+:      :+:    :+:  */
/*                                                    +:+ +:+         +:+     */
/*   By: drown-ed <drown-ed@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 8888/88/88 88:88:88 by drown-ed          #+#    #+#             */
/*   Updated: 8888/88/88 88:88:88 by drown-ed         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

void	ft_advanced_sort_string_tab(char **tab, int (*cmp)(char *, char *));
int		ft_strcmp(char *s1, char *s2);

static void	print_tab(char **tab)
{
	int	i = 0;
	while (tab[i] != NULL)
	{
		printf("%s\n", tab[i]);
		i++;
	}
	printf("\n");
}

int	main(void)
{
	char *tab[] = {"banana", "apple", "orange", "grape", NULL};

	printf("Antes da ordenação:\n");
	print_tab(tab);

	ft_advanced_sort_string_tab(tab, ft_strcmp);

	printf("Depois da ordenação:\n");
	print_tab(tab);

	return (0);
}
