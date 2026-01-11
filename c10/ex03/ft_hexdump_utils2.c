/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_forty-two.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: drown-ed <drown-ed@student.42.sp>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 8888/88/88 88:88:88 by drown-ed          #+#    #+#             */
/*   Updated: 8888/88/88 88:88:88 by drown-ed         ###   ########.SP       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_hexdump.h"

void	ft_puthex(unsigned char c)
{
	char	*hex;

	hex = "0123456789abcdef";
	write(1, &hex[c / 16], 1);
	write(1, &hex[c % 16], 1);
}

void	ft_putnbr_hex(size_t n, int width)
{
	char	*hex;

	hex = "0123456789abcdef";
	if (width > 1)
		ft_putnbr_hex(n / 16, width - 1);
	write(1, &hex[n % 16], 1);
}

void	ft_print_hex(unsigned char *buf, int size)
{
	int	i;

	i = 0;
	while (i < 16)
	{
		if (i < size)
			ft_puthex(buf[i]);
		else
			ft_putstr(1, "  ");
		ft_putchar(' ');
		if (i == 7)
			ft_putchar(' ');
		i++;
	}
}

void	ft_print_ascii(unsigned char *buf, int size)
{
	int	i;

	ft_putstr(1, "|");
	i = 0;
	while (i < size)
	{
		if (buf[i] >= 32 && buf[i] <= 126)
			ft_putchar(buf[i]);
		else
			ft_putchar('.');
		i++;
	}
	ft_putstr(1, "|\n");
}

void	ft_print_line(unsigned char *buf, int size, size_t offset)
{
	ft_putnbr_hex(offset, 8);
	ft_putstr(1, "  ");
	ft_print_hex(buf, size);
	ft_putchar(' ');
	ft_print_ascii(buf, size);
}
