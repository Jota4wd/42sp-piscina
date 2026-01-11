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

#include "ft_tail.h"

int	main(int argc, char **argv)
{
	long long	n;
	int			i;

	if (argc < 3 || ft_strcmp(argv[1], "-c") != 0)
		return (0);
	n = ft_atoll(argv[2]);
	if (argc == 3)
		ft_tail_content(0, n);
	else
	{
		i = 3;
		while (i < argc)
		{
			ft_tail_file(argv[i], n, (argc > 4), (i == 3));
			i++;
		}
	}
	return (0);
}

void	ft_tail_content(int fd, long long n)
{
	char		*buf;
	long long	i;

	if (n <= 0)
		return ;
	buf = malloc(n);
	if (!buf)
		return ;
	i = 0;
	while (read(fd, &buf[i % n], 1) > 0)
		i++;
	if (i < n)
		write(1, buf, i);
	else
	{
		write(1, &buf[i % n], n - (i % n));
		write(1, buf, i % n);
	}
	free(buf);
}

void	ft_tail_file(char *filename, long long n, int multi, int first)
{
	int	fd;

	fd = open(filename, O_RDONLY);
	if (fd < 0)
	{
		ft_display_error("ft_tail", filename);
		return ;
	}
	if (multi)
	{
		if (!first)
			write(1, "\n", 1);
		write(1, "==> ", 4);
		write(1, filename, ft_strlen(filename));
		write(1, " <==\n", 5);
	}
	ft_tail_content(fd, n);
	close(fd);
}
