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
#include "ft_abs.h"

int	main(void)
{
    int	num1 = -10;
    int	num2 = 5;
    int	num3 = 0;

    printf("O valor absoluto de %d é %d\n", num1, ABS(num1));
    printf("O valor absoluto de %d é %d\n", num2, ABS(num2));
    printf("O valor absoluto de %d é %d\n", num3, ABS(num3));

    return (0);
}

