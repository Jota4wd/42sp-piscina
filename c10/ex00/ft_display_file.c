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

void	ft_putstr_error(char *str);
void	display_file(char *filename);

int	main(int argc, char **argv)
{
	if (argc == 1)
		ft_putstr_error("File name missing.\n");
	else if (argc > 2)
		ft_putstr_error("Too many arguments.\n");
	else
		display_file(argv[1]);
	return (0);
}

void	ft_putstr_error(char *str)
{
	while (*str)
		write(2, str++, 1);
}

void	display_file(char *filename)
{
	int		fd;
	int		ret;
	char	buf[4096];

	fd = open(filename, O_RDONLY);
	if (fd == -1)
	{
		ft_putstr_error("Cannot read file.\n");
		return ;
	}
	ret = read(fd, buf, 4096);
	while (ret > 0)
	{
		write(1, buf, ret);
		ret = read(fd, buf, 4096);
	}
	if (ret == -1)
		ft_putstr_error("Cannot read file.\n");
	close(fd);
}
