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

static int	is_prime_recursive_checker(int nb, int divisor);

int	ft_is_prime(int nb)
{
	if (nb <= 1)
		return (0);
	if (nb == 2)
		return (1);
	if (nb % 2 == 0)
		return (0);
	return (is_prime_recursive_checker(nb, 3));
}

static int	is_prime_recursive_checker(int nb, int divisor)
{
	if (divisor > nb / divisor)
		return (1);
	if (nb % divisor == 0)
		return (0);
	return (is_prime_recursive_checker(nb, divisor + 1));
}
