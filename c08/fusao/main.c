/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drown-ed <drown-ed@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 8888/88/88 88:88:88 by drown-ed          #+#    #+#             */
/*   Updated: 8888/88/88 88:88:88 by drown-ed         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_stock_str.h"

int	main(int argc, char **argv)
{
	struct s_stock_str	*tab;
	int					i;

	if (argc < 2)
	{
		write(1, "usage: ./fusao string\n", 22);
		return (0);
	}
	tab = ft_strs_to_tab(argc - 1, argv + 1);
	if (!tab)
		return (1);
	i = 0;
	while (tab[i].str)
	{
		ft_putstr("conteudo ponteiro: ");
		ft_putstr(tab[i].str);
		ft_putchar('\n');
		ft_putstr("tamanho: ");
		ft_putnbr(tab[i].size);
		ft_putchar('\n');
		ft_putstr("conteudo copia: ");
		ft_putstr(tab[i].copy);
		ft_putchar('\n');
		ft_putchar('\n');
		i++;
	}
	i = 0;
	while (tab[i].str)
	{
		free(tab[i].copy);
		i++;
	}
	free(tab);
	return (0);
}
