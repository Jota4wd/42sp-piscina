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

#include <unistd.h>
#include <fcntl.h>
#include <string.h>
#include <errno.h>

void	ft_putstr_fd(int fd, char *str);
void	display_error(char *prog, char *file);
void	read_input(int fd);

int	main(int argc, char **argv)
{
	int	i;
	int	fd;

	if (argc == 1)
		read_input(0);
	i = 1;
	while (i < argc)
	{
		fd = open(argv[i], O_RDONLY);
		if (fd == -1)
			display_error(argv[0], argv[i]);
		else
		{
			read_input(fd);
			close(fd);
		}
		i++;
	}
	return (0);
}

void	ft_putstr_fd(int fd, char *str)
{
	while (*str)
		write(fd, str++, 1);
}

void	display_error(char *prog, char *file)
{
	ft_putstr_fd(2, prog);
	ft_putstr_fd(2, ": ");
	ft_putstr_fd(2, file);
	ft_putstr_fd(2, ": ");
	ft_putstr_fd(2, strerror(errno));
	ft_putstr_fd(2, "\n");
}

void	read_input(int fd)
{
	char	buf[28672];
	int		ret;

	ret = read(fd, buf, 28672);
	while (ret > 0)
	{
		write(1, buf, ret);
		ret = read(fd, buf, 28672);
	}
}
