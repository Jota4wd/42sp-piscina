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

#include "ft_do_op.h"

int	main(int argc, char **argv)
{
	int	a;
	int	b;
	int	result;
	int	(*ops[5])(int, int);

	if (argc != 4)
		return (0);
	ops[0] = add;
	ops[1] = subtract;
	ops[2] = multiply;
	ops[3] = divide;
	ops[4] = modulo;
	a = ft_atoi(argv[1]);
	b = ft_atoi(argv[3]);
	result = do_op(a, b, argv[2][0], ops);
	if (result != ERROR_CODE)
	{
		ft_putnbr(result);
		write(1, "\n", 1);
	}
	return (0);
}
