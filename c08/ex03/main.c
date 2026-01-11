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
#include "ft_point.h"

void	set_point(t_point *point);

int	main(void)
{
	t_point	point;

	point.x = 0;
	point.y = 0;
	printf("antes: x = %d, y = %d\n", point.x, point.y);
	set_point(&point);
	printf("depois: x = %d, y = %d\n", point.x, point.y);
	return (0);
}

void	set_point(t_point *point)
{
	point->x = 42;
	point->y = 21;
}
