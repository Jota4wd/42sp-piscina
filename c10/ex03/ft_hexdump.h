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

#ifndef FT_HEXDUMP_H
# define FT_HEXDUMP_H

# include <unistd.h>
# include <fcntl.h>
# include <stdlib.h>
# include <errno.h>
# include <string.h>

void	ft_putchar(char c);
void	ft_putstr(int fd, char *str);
void	ft_puthex(unsigned char c);
void	ft_putnbr_hex(size_t n, int width);
void	ft_handle_error(char *prog, char *file);
void	ft_print_line(unsigned char *buf, int size, size_t offset);
void	ft_print_hex(unsigned char *buf, int size);
void	ft_print_ascii(unsigned char *buf, int size);
void	ft_print_final(unsigned char *buf, int idx, size_t offset);
int		ft_read_chunk(int fd, unsigned char *buf, int *idx, size_t *offset);
void	ft_process_args(int argc, char **argv, unsigned char *buf, size_t *off);
int		ft_strcmp(char *s1, char *s2);
int		ft_strlen(char *str);

#endif
