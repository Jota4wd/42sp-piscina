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

#include <unistd.h>

void	ft_print_ascii(unsigned char *c, unsigned int size);
void	ft_puthex(unsigned long long n, int digits);
void	ft_print_hex_content(unsigned char *c, unsigned int size);

void	*ft_print_memory(void *addr, unsigned int size)
{
	unsigned int	i;
	unsigned int	step;

	if (size == 0)
		return (addr);
	i = 0;
	while (i < size)
	{
		if ((size - i) < 16)
			step = (size - i);
		else
			step = 16;
		ft_puthex((unsigned long long)addr + i, 16);
		write(1, ":", 1);
		ft_print_hex_content((unsigned char *)addr + i, step);
		write(1, " ", 1);
		ft_print_ascii((unsigned char *)addr + i, step);
		write(1, "\n", 1);
		i += 16;
	}
	return (addr);
}

void	ft_print_hex_content(unsigned char *c, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < 16)
	{
		write(1, " ", 1);
		if (i < size)
		{
			write(1, &"0123456789abcdef"[c[i] / 16], 1);
			write(1, &"0123456789abcdef"[c[i] % 16], 1);
		}
		else
		{
			write(1, "  ", 2);
		}
		i++;
	}
}

void	ft_puthex(unsigned long long n, int digits)
{
	if (digits > 1)
		ft_puthex(n / 16, digits - 1);
	write(1, &"0123456789abcdef"[n % 16], 1);
}

void	ft_print_ascii(unsigned char *c, unsigned int size)
{
	unsigned int	i;

	i = 0;
	while (i < size)
	{
		if (c[i] >= 32 && c[i] <= 126)
			write(1, &c[i], 1);
		else
			write(1, ".", 1);
		i++;
	}
}
