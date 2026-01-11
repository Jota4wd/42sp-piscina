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

int	*ft_map(int *tab, int length, int (*f)(int));
int	ft_square(int n);
int	ft_double(int n);

int	main(void)
{
	int	i;
	int	tab[5];
	int	length;
	int	*square;
	int	*doublo;

	i = 0;
	length = 5;
	while (i < length)
	{
		tab[i] = i + 1;
		i++;
	}

	square = ft_map(tab, length, &ft_square);
	doublo = ft_map(tab, length, &ft_double);

	i = 0;
	while (i < length)
	{
		printf("%d\n", square[i]);
		i++;
	}

	i = 0;
	while (i < length)
	{
		printf("%d\n", doublo[i]);
		i++;
	}
	return (0);
}

int	ft_square(int n)
{
	return (n * n);
}

int	ft_double(int n)
{
	return (n * 2);
}
