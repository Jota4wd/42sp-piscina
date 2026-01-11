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

int	ft_ultimate_range(int **range, int min, int max);

int	main(void)
{
	int	*range;
	int	min;
	int	max;
	int	i;

	min = 5;
	max = 10;
	printf ("range: %d\n", ft_ultimate_range(&range, min, max));
	i = 0;
	printf ("itens: ");
	while (i < (max - min))
	{
		printf ("%d ", range[i]);
		i++;
	}
	printf("\n");
	return (0);
}
