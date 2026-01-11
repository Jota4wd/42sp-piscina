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

int	main(int argc, char **argv)
{
	unsigned char	buf[16];
	size_t			offset;
	int				idx;

	if (argc < 2 || ft_strcmp(argv[1], "-C") != 0)
		return (0);
	offset = 0;
	idx = 0;
	if (argc == 2)
	{
		ft_read_chunk(0, buf, &idx, &offset);
		ft_print_final(buf, idx, offset);
	}
	else
		ft_process_args(argc, argv, buf, &offset);
	return (0);
}

void	ft_print_final(unsigned char *buf, int idx, size_t offset)
{
	if (idx > 0)
		ft_print_line(buf, idx, offset);
	if (offset > 0 || idx > 0)
	{
		ft_putnbr_hex(offset + idx, 8);
		ft_putchar('\n');
	}
}

int	ft_read_chunk(int fd, unsigned char *buf, int *idx, size_t *offset)
{
	int				ret;
	unsigned char	c;

	ret = read(fd, &c, 1);
	while (ret > 0)
	{
		buf[*idx] = c;
		*idx += 1;
		if (*idx == 16)
		{
			ft_print_line(buf, 16, *offset);
			*offset += 16;
			*idx = 0;
		}
		ret = read(fd, &c, 1);
	}
	return (ret);
}

void	ft_process_args(int argc, char **argv, unsigned char *buf, size_t *off)
{
	int	i;
	int	fd;
	int	idx;

	i = 2;
	idx = 0;
	while (i < argc)
	{
		fd = open(argv[i], O_RDONLY);
		if (fd < 0)
			ft_handle_error(argv[0], argv[i]);
		else
		{
			if (ft_read_chunk(fd, buf, &idx, off) < 0)
				ft_handle_error(argv[0], argv[i]);
			close(fd);
		}
		i++;
	}
	ft_print_final(buf, idx, *off);
}
