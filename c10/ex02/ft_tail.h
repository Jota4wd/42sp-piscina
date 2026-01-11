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

#ifndef FT_TAIL_H
# define FT_TAIL_H

# include <unistd.h>
# include <fcntl.h>
# include <string.h>
# include <errno.h>
# include <stdlib.h>

long long	ft_atoll(char *str);
void		ft_display_error(char *prog, char *file);
void		ft_putstr_fd(int fd, char *str);
int			ft_strcmp(char *s1, char *s2);
int			ft_strlen(char *str);
void		ft_tail_content(int fd, long long n);
void		ft_tail_file(char *filename, long long n, int multi, int first);

#endif
