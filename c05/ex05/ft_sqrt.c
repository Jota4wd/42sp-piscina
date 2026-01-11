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

static int	recursive_sqrt_finder(int nb, long long candidate);

int	ft_sqrt(int nb)
{
	if (nb < 0)
		return (0);
	if (nb == 0)
		return (0);
	return (recursive_sqrt_finder(nb, 1));
}

static int	recursive_sqrt_finder(int nb, long long candidate)
{
	if (candidate * candidate == nb)
		return ((int)candidate);
	if (candidate * candidate > nb || candidate > 46341)
		return (0);
	return (recursive_sqrt_finder(nb, candidate + 1));
}
